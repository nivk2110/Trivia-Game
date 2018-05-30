#pragma once

#include "json.hpp"
#include <vector>
#include <iostream>
#include "ErrorResponse.h"
#include "LoginResponse.h"
#include "SignupResponse.h"

using json = nlohmann::json;

using namespace std;

class JsonResponsePacketSerializer
{
public:
	static vector<uint8_t> serializeResponse(ErrorResponse response);
	static vector<uint8_t> serializeResponse(LoginResponse response);
	static vector<uint8_t> serializeResponse(SignupResponse response);
};	