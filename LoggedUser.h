#pragma once

#include <string>

using namespace std;

class LoggedUser
{
private:
	string m_username;

public:
	LoggedUser(string user);
	string getUsername();
};
