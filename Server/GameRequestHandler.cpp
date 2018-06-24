#include "GameRequestHandler.h"

GameRequestHandler::GameRequestHandler(Game game, LoggedUser user, GameManager& manager, RequestHandlerFactory& factory) : m_game(game), m_user(user), m_gameManager(manager), m_handlerFactory(factory)
{

}

bool GameRequestHandler::isRequestRelevant(Request req)
{
	int code = (int)req.buffer[0];
	if (code > 2 && code < 9)
	{
		return true;
	}
	else
	{
		return false;
	}
}

RequestResult GameRequestHandler::handleRequest(Request request)
{
	//switch (request.id)
	//{
	//case LOGOUT_CODE:
	//	return signout(request);
	//	break;
	//case GET_ROOMS_CODE:
	//	return getRooms(request, clientSocket);
	//	break;
	//case GET_PLAYERS_IN_ROOM_CODE:
	//	return getPlayersInRoom(request);
	//	break;
	//case JOIN_ROOM_CODE:
	//	return joinRoom(request);
	//	break;
	//case CREATE_ROOM_CODE:
	//	return createRoom(request);
	//	break;
	//case GET_HIGHSCORE_CODE:
	//	return getHighscores(request);
	//	break;
	//default:
	//	ErrorResponse response{ "Code doesnt exist" };
	//	vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
	//	RequestResult result{ buffer, this };
	//	return result;
	//	break;
	//}
	ErrorResponse response{ "Code doesnt exist" };
	vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
	RequestResult result{ buffer, this };
	return result;
}