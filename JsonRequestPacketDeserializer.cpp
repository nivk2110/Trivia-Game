#include "JsonRequestPacketDeserializer.h"

LoginRequest JsonRequestPacketDeserializer::deserializeLoginRequest(vector<uint8_t> buffer)
{
	json j = json::parse(buffer.begin() + 2, buffer.end());
	return LoginRequest(j["username"], j["password"]);
}

SignupRequest JsonRequestPacketDeserializer::deserializeSignupRequest(vector<uint8_t> buffer)
{
	json j = json::parse(buffer.begin() + 2, buffer.end());
	return SignupRequest(j["username"], j["password"], j["email"]);
}
