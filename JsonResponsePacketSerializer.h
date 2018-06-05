#pragma once

#include "json.hpp"
#include <vector>
#include <iostream>
#include "ErrorResponse.h"
#include "LoginResponse.h"
#include "SignupResponse.h"
#include "LogoutResponse.h"
#include "GetPlayersInRoomResponse.h"
#include "GetRoomsResponse.h"
#include "JoinRoomResponse.h"
#include "CreateRoomResponse.h"
#include "HighscoreResponse.h"

using json = nlohmann::json;

using namespace std;

class JsonResponsePacketSerializer
{
public:
	static vector<uint8_t> serializeResponse(ErrorResponse response);
	static vector<uint8_t> serializeResponse(LoginResponse response);
	static vector<uint8_t> serializeResponse(SignupResponse response);

	static vector<uint8_t> serializeResponse(LogoutResponse);
	static vector<uint8_t> serializeResponse(GetRoomsResponse);
	static vector<uint8_t> serializerResponse(GetPlayersInRoomResponse);
	static vector<uint8_t> serializeResponse(JoinRoomResponse);
	static vector<uint8_t> serializeResponse(CreateRoomResponse);
	static vector<uint8_t> serializeResponse(HighscoreResponse);
};	