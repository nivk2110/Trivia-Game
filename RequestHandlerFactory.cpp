#include "LoginRequestHandler.h"

RequestHandlerFactory::RequestHandlerFactory(LoginManager manager, HighscoreTable table) : m_loginManager(manager), m_highscoreTable(table)
{
}

LoginRequestHandler RequestHandlerFactory::createLoginRequestHandler()
{
	return LoginRequestHandler(m_loginManager, *this);
}

LoginManager RequestHandlerFactory::GetLoginManager() const
{
	return m_loginManager;
}

void RequestHandlerFactory::operator=(const RequestHandlerFactory& factory)
{
	this->m_loginManager = factory.GetLoginManager();
}