#include "RoomMemberRequestHandler.h"

RoomMemberRequestHandler::RoomMemberRequestHandler(Room room, LoggedUser user, RoomManager& manager, RequestHandlerFactory& factory) : m_room(room), m_user(user), m_roomManager(manager), m_handlerFactory(factory)
{

}

bool RoomMemberRequestHandler::isRequestRelevant(Request request)
{
	int code = (int)request.buffer[0];
	if (code > 10 && code < 13)
	{
		return true;
	}
	else
	{
		return false;
	}
}

RequestResult RoomMemberRequestHandler::handleRequest(Request request, SOCKET clientSocket)
{
	switch (request.id)
	{
	case GET_ROOM_STATE_CODE:
		return getRoomState(request);
		break;
	case LEAVE_ROOM_CODE:
		return leaveRoom(request);
		break;
	default:
		ErrorResponse response{ "Code doesnt exist" };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result{ buffer, this };
		return result;
		break;
	}
}

RequestResult RoomMemberRequestHandler::leaveRoom(Request request)
{
	std::map<unsigned int, Room>::iterator it;
	std::map<unsigned int, Room> map(m_roomManager.getRoomMap());
	int roomId = 0;
	bool found = false;
	for (it = map.begin(); it != map.end(); ++it)
	{
		std::vector<LoggedUser> v(it->second.getAllUsers());
		for (std::vector<LoggedUser>::iterator it2 = v.begin(); it2 != v.end(); ++it2)
		{
			if (it2->getUsername() == m_user.getUsername())
			{
				roomId = it->first;
				found = true;
			}
		}
	}
	if (found)
	{
		m_roomManager.getRoomMap()[roomId].removeUser(m_user.getUsername());
		LeaveRoomResponse response{ 1 };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		IRequestHandler* handler = new MenuRequestHandler(m_handlerFactory.createMenuRequestHandler(m_user));
		RequestResult result{ buffer, handler };
		return result;
	}
	else
	{
		LeaveRoomResponse response{ 0 };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result{ buffer, this };
		return result;
	}
}

RequestResult RoomMemberRequestHandler::getRoomState(Request request)
{
	std::map<unsigned int, Room>::iterator it;
	vector<string> users;
	std::map<unsigned int, Room> map(m_roomManager.getRoomMap());
	for (it = map.begin(); it != map.end(); ++it)
	{
		if (it->first == m_room.getRoomData().id)
		{
			std::vector<LoggedUser> v(it->second.getAllUsers());
			for (std::vector<LoggedUser>::iterator it2 = v.begin(); it2 != v.end(); ++it2)
			{
				users.push_back(it2->getUsername());
			}
		}
	}
	it = map.find(m_room.getRoomData().id);
	if (it != map.end())
	{
		GetRoomStateResponse response{ 1, it->second.getRoomData().isActive, users, m_room.getRoomData().questionCount, m_room.getRoomData().timePerQuestion, m_room.getRoomData().maxPlayers };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result{ buffer, this };
		return result;
	}
	else
	{
		GetRoomStateResponse response{ 0, m_room.getRoomData().isActive, users, m_room.getRoomData().questionCount, m_room.getRoomData().timePerQuestion, m_room.getRoomData().maxPlayers };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		IRequestHandler* handler = new MenuRequestHandler(m_handlerFactory.createMenuRequestHandler(m_user));
		RequestResult result{ buffer, handler };
		return result;
	}
}

void RoomMemberRequestHandler::logout()
{
	std::map<unsigned int, Room>::iterator it;
	std::map<unsigned int, Room> map(m_roomManager.getRoomMap());
	int roomId = 0;
	bool found = false;
	for (it = map.begin(); it != map.end(); ++it)
	{
		std::vector<LoggedUser> v(it->second.getAllUsers());
		for (std::vector<LoggedUser>::iterator it2 = v.begin(); it2 != v.end(); ++it2)
		{
			if (it2->getUsername() == m_user.getUsername())
			{
				roomId = it->first;
				found = true;
			}
		}
	}
	if (found)
	{
		m_roomManager.getRoomMap()[roomId].removeUser(m_user.getUsername());
	}
	m_handlerFactory.GetLoginManager().logout(m_user.getUsername());
}