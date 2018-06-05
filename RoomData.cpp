#include "RoomData.h"

RoomData::RoomData()
{
	this->id = 0;
	this->name = "";
	this->maxPlayers = "0";
	this->timePerQuestion = 0;
	this->isActive = -1;
}

RoomData::RoomData(unsigned int id, string name, string maxPlayers, unsigned int timePerQuestion, unsigned int isActive)
{
	this->id = id;
	this->name = name;
	this->maxPlayers = maxPlayers;
	this->timePerQuestion = timePerQuestion;
	this->isActive = isActive;
}