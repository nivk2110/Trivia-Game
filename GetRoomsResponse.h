#pragma once

#include <vector>
#include "RoomData.h"

using namespace std;

class GetRoomsResponse
{
public:
	unsigned int status;
	vector<RoomData> rooms;

	GetRoomsResponse(unsigned int status, vector<RoomData> rooms);
};