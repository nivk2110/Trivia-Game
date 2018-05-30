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

	void removeUser(string username);
	void removeGame(string status);
	void removeQuestion(string question);

	list<Question> getQuestions(int);
	list<User> getUsers(int);

	//map<LoggedUser, int> getHighscores();
	bool doesUsernameExiste(string);
	bool doesUsernameAndPasswordExiste(string, string);
	User findUser(string, string);

};