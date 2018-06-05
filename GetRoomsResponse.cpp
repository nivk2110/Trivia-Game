#include "GetRoomsResponse.h"

GetRoomsResponse::GetRoomsResponse(unsigned int status, vector<RoomData> rooms)
{
	this->status = status;
	this->rooms = rooms;
}