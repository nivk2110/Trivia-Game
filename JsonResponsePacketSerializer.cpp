#include "JsonResponsePacketSerializer.h"

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(ErrorResponse response)
{
	json j;
	j["message"] = response.message;
	std::string message = j.dump();
	int code = 0;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(LoginResponse response)
{
	json j;
	j["status"] = response.status;
	std::string message = j.dump();
	int code = 1;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

vector<uint8_t> JsonResponsePacketSerializer::serializeResponse(SignupResponse response)
{
	json j;
	j["status"] = response.status;
	std::string message = j.dump();
	int code = 2;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializeResponse(LogoutResponse response)
{
	json j;
	j["status"] = response.status;
	std::string message = j.dump();
	int code = 3;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializeResponse(GetRoomsResponse response)
{
	json j2;
	string message = "{\"status\":";
	message += to_string(response.status);
	message += ",\"rooms\":[";
	for (auto const& value : response.rooms)
	{
		j2["id"] = value.id;
		j2["name"] = value.name;
		j2["maxPlayers"] = value.maxPlayers;
		j2["timePerQuestion"] = value.timePerQuestion;
		j2["isActive"] = value.isActive;
		message += j2.dump();
		message += ",";
		j2.clear();
	}
	message = message.substr(0, message.size() - 1);
	message += "]}";
	int code = 4;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializerResponse(GetPlayersInRoomResponse response)
{
	json j;
	j["rooms"] = response.rooms;
	std::string message = j.dump();
	int code = 5;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializeResponse(JoinRoomResponse response)
{
	json j;
	j["status"] = response.status;
	std::string message = j.dump();
	int code = 6;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializeResponse(CreateRoomResponse response)
{
	json j;
	j["status"] = response.status;
	std::string message = j.dump();
	int code = 7;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}

static vector<uint8_t> serializeResponse(HighscoreResponse response)
{
	json j;
	j["status"] = response.status;

	std::string message = j.dump();
	int code = 8;
	int size = message.length();
	vector<std::uint8_t> v1(message.begin(), message.end());
	std::vector<std::uint8_t> v2;
	v2.push_back(code);

	v2.push_back(0);
	v2.push_back(0);
	v2.push_back(0);

	v2.push_back(size);
	v2.insert(end(v2), begin(v1), end(v1));
	return v2;
}