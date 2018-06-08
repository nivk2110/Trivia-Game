#include "JsonResponsePacketSerializer.h"

#define ERROR_CODE 0
#define LOGIN_CODE 1
#define SIGNUP_CODE 2
#define LOGOUT_CODE 3
#define GET_ROOMS_CODE 4
#define GET_PLAYERS_IN_ROOM_CODE 5
#define JOIN_ROOM_CODE 6
#define CREATE_ROOM_CODE 7
#define GET_HIGHSCORE_CODE 8

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(ErrorResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = ERROR_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(LoginResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = LOGIN_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(SignupResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = SIGNUP_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(LogoutResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = LOGOUT_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(GetRoomsResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = GET_ROOMS_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(GetPlayersInRoomResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = GET_PLAYERS_IN_ROOM_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(JoinRoomResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = JOIN_ROOM_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(CreateRoomResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = CREATE_ROOM_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(HighscoreResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = GET_HIGHSCORE_CODE;
	unsigned char len[4];
	buff.push_back(code);
	int size = message.length();
	memcpy(len, &size, sizeof size);
	for (int i = 0; i < 4; i++)
	{
		buff.push_back(len[i]);
	}
	for (int i = 0; i < size; i++)
	{
		buff.push_back(message[i]);
	}
	return buff;
}