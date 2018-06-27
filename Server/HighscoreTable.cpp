#include "HighscoreTable.h"

HighscoreTable::HighscoreTable(IDatabase& db) : m_database(db)
{

}

map<int, LoggedUser> HighscoreTable::getHighscores()
{
	map<LoggedUser, int> temp = m_database.getHighscores();
	map<int, LoggedUser> answer;

	for (map<LoggedUser, int>::iterator it = temp.begin(); it != temp.end(); ++it)
	{
		answer.insert(pair<int, LoggedUser>(it->second, it->first));
	}

	return  answer;
}