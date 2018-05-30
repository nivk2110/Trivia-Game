#pragma once

#include "LoginManager.h"

class LoginRequestHandler;

class RequestHandlerFactory
{
private:
	LoginManager m_loginManager;

public:
	RequestHandlerFactory(LoginManager manager);
	LoginRequestHandler createLoginRequestHandler();

	LoginManager GetLoginManager() const;

	void operator=(const RequestHandlerFactory& factory);
};