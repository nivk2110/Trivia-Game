#pragma once
#include "IDatabase.h"
#include <exception>

using namespace std;

class SqliteDatabase : public IDatabase
{
public:
	SqliteDatabase();
	void createTables();

	void addUser(string username, string password, string email);
	void addGame(string status, string start_time, string end_time);
	void addQuestion(string question, string correct_ans, string ans2, string ans3, string ans4);
	void addScore(int gameID, int questionID, string username, int playerAnswer, int answersIsCorrecr, int answerTime);

	void removeUser(string username);
	void removeGame(string status);
	void removeQuestion(string question);
	void removeScore(string username);

	list<Question> getQuestions();
	list<LoggedUser> getUsers();
	list<PlayerScore> getScores();

	map<LoggedUser, int> getHighscores();
	bool doesUsernameExist(string);
	bool doesUsernameAndPasswordExist(string, string);
	LoggedUser findUser(string, string);
};
