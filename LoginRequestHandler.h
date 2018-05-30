#pragma once

#include "RequestResult.h"
#include "RequestHandlerFactory.h"
#include "JsonRequestPacketDeserializer.h"
#include "JsonResponsePacketSerializer.h"
#include "LoginResponse.h"


class LoginRequestHandler : public IRequestHandler
{
private:
	LoginManager m_loginManager;
	RequestHandlerFactory m_handlerFacroty;

	RequestResult login(Request req);
	RequestResult signup(Request req);

public:
	LoginRequestHandler(LoginManager manager, RequestHandlerFactory factory);
	bool isRequestRelevant(Request req);
	RequestResult handleRequest(Request);
};
