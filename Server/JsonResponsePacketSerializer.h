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


#define ERROR_CODE 0
#define LOGIN_CODE 1
#define SIGNUP_CODE 2
#define LOGOUT_CODE 3
#define GET_ROOMS_CODE 4
#define GET_PLAYERS_IN_ROOM_CODE 5
#define JOIN_ROOM_CODE 6
#define CREATE_ROOM_CODE 7
#define GET_HIGHSCORE_CODE 8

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