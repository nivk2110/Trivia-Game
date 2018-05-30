#pragma once

#include <map>
#include <thread>
#include <ctime>
#include "LoginRequestHandler.h"
#include "JsonResponsePacketSerializer.h"
#include "JsonRequestPacketDeserializer.h"
#include "IRequestHandler.h"
#include "WSAInitializer.h"

class Communicator
{
private:
	map<SOCKET, IRequestHandler*> m_clients;
	SOCKET _serverSocket;
	RequestHandlerFactory m_handlerFacroty;

	void startThreadForNewClient();

public:
	Communicator(RequestHandlerFactory factory);
	void bindAndListen();
	void handleRequests(SOCKET clientSocket);
};
