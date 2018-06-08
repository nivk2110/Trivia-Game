#include "JsonRequestPacketDeserializer.h"

LoginRequest JsonRequestPacketDeserializer::deserializeLoginRequest(vector<uint8_t> buffer)
{
	string str(buffer.begin() + 5, buffer.end());
	json j = json::parse(str);
	LoginRequest request = j;
	return request;
}

SignupRequest JsonRequestPacketDeserializer::deserializeSignupRequest(vector<uint8_t> buffer)
{
	string str(buffer.begin() + 5, buffer.end());
	json j = json::parse(str);
	SignupRequest request = j;
	return request;
}
