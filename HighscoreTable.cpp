#include "HighscoreTable.h"

HighscoreTable::HighscoreTable(IDatabase& database) : m_database(database)
{
}

IDatabase& HighscoreTable::GetDatabase() const
{
	return m_database;
}

void HighscoreTable::operator=(const HighscoreTable& highscore)
{
	m_database = highscore.GetDatabase();
}