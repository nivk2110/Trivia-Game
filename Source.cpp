#pragma comment (lib, "ws2_32.lib")
#include "JsonResponsePacketSerializer.h"
#include "Server.h"
#include "SqliteDatabase.h"

void main()
{
	WSAInitializer wsaInit;

	IDatabase* db = new SqliteDatabase();
	LoginManager manager(*db);
	RequestHandlerFactory factory(manager);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();
	system("PAUSE");
}