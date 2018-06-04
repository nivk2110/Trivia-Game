#pragma once
#include <string>
#include <iostream>

using namespace std;

class RoomData
{
public:
	unsigned int id;
	string name;
	string maxPlayers;
	unsigned int timePerQuestion;
	unsigned int isActive;

	RoomData();
	RoomData(unsigned int id, string name, string maxPlayers, unsigned int timePerQuestion, unsigned int isActive);
};