#pragma once

#include "IDatabase.h"

class HighscoreTable
{
private:
	IDatabase& m_database;

public:
	HighscoreTable(IDatabase& database);
	IDatabase & GetDatabase() const;

	void operator=(const HighscoreTable& highscore);
};