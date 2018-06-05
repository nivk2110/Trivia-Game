#pragma once
#include <list>
#include <iostream>
#include <io.h>
#include <string>
#include "sqlite3.h"
#include "Question.h"
#include "Game.h"
#include "User.h"
#include <map>
#include "LoggedUser.h"

using namespace std;

class IDatabase
{
protected:
	sqlite3* _db;
	string _dbFileName = "triviaDB.sqlite";
	list<Question> m_Questions;
	list<User> m_Users;

public:
	virtual void createTables() = 0;
	
	virtual	void addUser(string username, string password, string email) = 0;
	virtual void addGame(string status, string start_time, string end_time) = 0;
	virtual void addQuestion(string question, string correct_ans, string ans2, string ans3, string ans4) = 0;
	
	virtual	void removeUser(string username) = 0;
	virtual void removeGame(string status) = 0;
	virtual void removeQuestion(string question) = 0;

	virtual list<Question> getQuestions() const = 0;
	virtual list<User> getUsers() const = 0;
	virtual sqlite3* getDatabase() const = 0;

	//virtual map<LoggedUser, int> getHighscores() = 0;
	virtual bool doesUsernameExist(string) = 0;
	virtual bool doesUsernameAndPasswordExist(string, string) = 0;
	virtual User findUser(string, string) = 0;

	virtual void operator=(const IDatabase& database) = 0;
};