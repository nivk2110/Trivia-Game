#include "LoggedUser.h"

LoggedUser::LoggedUser(string user)
{
	m_username = user;
}

string LoggedUser::getUsername()
{
	return m_username;
}