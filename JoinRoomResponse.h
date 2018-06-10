#pragma once

#include <iostream>
#include "json.hpp"

using nlohmann::json;

struct JoinRoomResponse
{
	unsigned int status;
	unsigned int roomId;
};

inline void to_json(json& j, const JoinRoomResponse& p)
{
	j = json{ { "status", p.status },{ "roomId", p.roomId } };
}

inline void from_json(const json& j, JoinRoomResponse& p)
{
	p.status = j.at("status").get<unsigned int>();
	p.roomId = j.at("roomId").get<unsigned int>();
}