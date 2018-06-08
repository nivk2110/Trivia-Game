#pragma once

#include <iostream>
#include <string>

using namespace std;

struct CreateRoomRequest
{
	string roomName;
	unsigned int maxUsers;
	unsigned int questionCount;
	unsigned int intanswerTimeout;
};