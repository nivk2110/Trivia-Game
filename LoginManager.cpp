#include "LoginManager.h"

LoginManager::LoginManager(SqliteDatabase db) : m_database(db)
{
}

bool LoginManager::signup(string username, string password, string email)
{
	m_loggedUsers.push_back(LoggedUser(username));
	if (!m_database.doesUsernameExiste(username))
	{
		m_database.addUser(username, password, email);//add the user to the database
		return true;
	}
	//return true if succeed to signup
	return false;//temp
}

bool LoginManager::login(string username, string password)
{
	m_loggedUsers.push_back(LoggedUser(username));
	return (m_database.doesUsernameAndPasswordExiste(username, password));
}

void LoginManager::logout(string username)
{
	for (int i = 0; i < m_loggedUsers.size(); i++)
	{
		if (m_loggedUsers[i].getUsername() == username)
		{
			m_loggedUsers.erase(m_loggedUsers.begin() + i);
		}
	}
}

SqliteDatabase LoginManager::GetDataBase() const
{
	return m_database;
}

void LoginManager::SetDataBase(SqliteDatabase db)
{
	m_database = db;
}

void LoginManager::SetLoggedUsers(vector<LoggedUser> loggedUsers)
{
	m_loggedUsers = loggedUsers;
}

vector<LoggedUser> LoginManager::GetLoggedUsers() const
{
	return m_loggedUsers;
}

void LoginManager::operator=(const LoginManager& manager)
{
	this->m_database = manager.GetDataBase();
	this->m_loggedUsers = manager.GetLoggedUsers();
}