#pragma once

#include <string>
#include <vector>

using namespace std;

class GetPlayersInRoomResponse
{
public:
	vector<string> rooms;

	GetPlayersInRoomResponse(vector<string> rooms);
};