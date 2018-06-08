#pragma once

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

	static vector<uint8_t> serializeResponse(LogoutResponse response);
	static vector<uint8_t> serializeResponse(GetRoomsResponse response);
	static vector<uint8_t> serializeResponse(GetPlayersInRoomResponse response);
	static vector<uint8_t> serializeResponse(JoinRoomResponse response);
	static vector<uint8_t> serializeResponse(CreateRoomResponse response);
	static vector<uint8_t> serializeResponse(HighscoreResponse response);
};	