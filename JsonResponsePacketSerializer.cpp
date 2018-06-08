#include "JsonResponsePacketSerializer.h"

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(ErrorResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = 0;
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
	unsigned char code = 1;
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
	unsigned char code = 2;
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
	unsigned char code = 3;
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
	unsigned char code = 4;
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

vector<uint8_t> JsonResponsePacketSerializer::serializerResponse(GetPlayersInRoomResponse response)
{
	json j;
	j = response;
	std::string message = j.dump();

	vector<std::uint8_t> buff;
	unsigned char code = 5;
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
	unsigned char code = 6;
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
	unsigned char code = 7;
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
	unsigned char code = 8;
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