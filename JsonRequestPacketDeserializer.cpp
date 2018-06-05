#include "JsonRequestPacketDeserializer.h"

LoginRequest JsonRequestPacketDeserializer::deserializeLoginRequest(vector<uint8_t> buffer)
{
	string str(buffer.begin() + 5, buffer.end());
	json j = json::parse(str);
	return LoginRequest(j["username"], j["password"]);
}

SignupRequest JsonRequestPacketDeserializer::deserializeSignupRequest(vector<uint8_t> buffer)
{
	string str(buffer.begin() + 5, buffer.end());
	json j = json::parse(str);
	return SignupRequest(j["username"], j["password"], j["email"]);
}
