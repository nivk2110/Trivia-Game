#pragma once

#include <vector>
#include "SqliteDatabase.h"
#include "LoggedUser.h"

class LoginManager
{
private:
	SqliteDatabase m_database;
	vector<LoggedUser> m_loggedUsers;
	
public:
	LoginManager(SqliteDatabase db);
	bool signup(string username, string password, string email);
	bool login(string username, string password);
	void logout(string username);

	SqliteDatabase GetDataBase() const;
	vector<LoggedUser> GetLoggedUsers() const;
	void SetDataBase(SqliteDatabase db);
	void SetLoggedUsers(vector<LoggedUser> loggedUsers);

	void operator=(const LoginManager& manager);
};
