#pragma once

#include <string>
#include <vector>
#include <iostream>
#include "json.hpp"

using namespace std;
using nlohmann::json;

struct GetPlayersInRoomResponse
{
	vector<string> rooms;
};

inline void to_json(json& j, const GetPlayersInRoomResponse& p)
{
	j = json{ { "rooms", p.rooms } };
}

inline void from_json(const json& j, GetPlayersInRoomResponse& p)
{
	p.rooms = j.at("rooms").get<vector<string>>();
}