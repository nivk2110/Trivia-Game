#pragma once

#include "SqliteDatabase.h"
#include "Communicator.h"

class Server
{
private:
	SqliteDatabase m_database;
	Communicator m_communicator;
	RequestHandlerFactory m_handlerFactory;

public:
	void run();
};
