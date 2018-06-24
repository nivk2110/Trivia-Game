#pragma once
#include <iostream>
#include "Game.h"
#include "Room.h"
#include "SqliteDatabase.h"

using namespace std;

class GameManager
{
private:
	IDatabase& m_database;
	vector<Game> m_games;

public:
	Game createGame(Room);
	void deleteGame();
};