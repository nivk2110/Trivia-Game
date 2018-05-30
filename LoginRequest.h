#pragma once

#include <string>

using namespace std;

class LoginRequest
{
public:
	string username;
	string password;

	LoginRequest(string username, string password);
};