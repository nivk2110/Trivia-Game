#pragma once

#include "LoginManager.h"
#include "RoomManager.h"
#include "HighscoreTable.h"

class LoginRequestHandler;
class MenuRequestHandler;

class RequestHandlerFactory
{
private:
	LoginManager m_loginManager;
	RoomManager m_roomManager;
	HighscoreTable m_highscoreTable;

public:
	RequestHandlerFactory(LoginManager manager, HighscoreTable table);
	LoginRequestHandler createLoginRequestHandler();
	MenuRequestHandler createMenuRequestHandler();

	LoginManager GetLoginManager() const;

	void operator=(const RequestHandlerFactory& factory);
};