#pragma once

#include "LoginManager.h"
#include "RoomManager.h"
#include "MenuRequestHandler.h"

class LoginRequestHandler;

class RequestHandlerFactory
{
private:
	LoginManager m_loginManager;
	RoomManager m_roomManager;

public:
	//RequestHandlerFactory();
	RequestHandlerFactory(LoginManager manager);
	LoginRequestHandler createLoginRequestHandler();
	//MenuRequestHandler createMenuRequestHandler();

	LoginManager GetLoginManager() const;

	void operator=(const RequestHandlerFactory& factory);
};