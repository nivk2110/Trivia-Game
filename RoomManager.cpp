#include "RoomManager.h"

vector<RoomData> RoomManager::getRooms() const
{
	vector<RoomData> temp;

	for (auto it = m_rooms.cbegin(); it != m_rooms.cend(); ++it)
	{
		temp.push_back(it->second.getRoomData());
	}

	return temp;
}

unsigned int RoomManager::getRoomState(int ID)
{
	for (auto it = m_rooms.cbegin(); it != m_rooms.cend(); ++it)
	{
		if (it->first == ID)
		{
			return it->second.getRoomData().isActive;
		}
	}
}

void RoomManager::createRoom(LoggedUser user, RoomData RD)
{
	Room r(RD, user);
	m_rooms[RD.id] = r;
}

void RoomManager::deleteRoom(unsigned int ID)// unsigned int - roomID
{
	map<unsigned int, Room>::iterator it;
	
	it = m_rooms.find(ID);
	m_rooms.erase(it);
}