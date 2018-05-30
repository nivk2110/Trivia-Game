#include "RoomData.h"

RoomData::RoomData(unsigned int id, string name, string maxPlayers, unsigned int timePerQuestion, unsigned int isActive)
{
	this->id = id;
	this->name = name;
	this->maxPlayers = maxPlayers;
	this->timePerQuestion = timePerQuestion;
	this->isActive = isActive;
}