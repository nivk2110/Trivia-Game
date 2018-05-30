#pragma once

#include <string>

using namespace std;

class SignupRequest
{
public:
	string username;
	string password;
	string email;

	SignupRequest(string username, string password, string email);
};