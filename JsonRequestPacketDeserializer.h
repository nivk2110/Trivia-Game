#pragma once

#include "json.hpp"
#include <vector>
#include <iostream>
#include "LoginRequest.h"
#include "SignupRequest.h"

using json = nlohmann::json;

using namespace std;

class JsonRequestPacketDeserializer
{
public:
	static LoginRequest deserializeLoginRequest(vector<uint8_t> buffer);
	static SignupRequest deserializeSignupRequest(vector<uint8_t> buffer);
};