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