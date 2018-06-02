#pragma once

#include <vector>
#include "SqliteDatabase.h"
#include "LoggedUser.h"

class LoginManager
{
private:
	IDatabase& m_database;
	vector<LoggedUser> m_loggedUsers;
	
public:
	LoginManager(IDatabase& db);
	bool signup(string username, string password, string email);
	bool login(string username, string password);
	void logout(string username);

	IDatabase& GetDataBase() const;
	vector<LoggedUser> GetLoggedUsers() const;
	void SetDataBase(IDatabase& db);
	void SetLoggedUsers(vector<LoggedUser> loggedUsers);

	void operator=(const LoginManager& manager);
};
