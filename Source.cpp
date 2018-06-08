#pragma comment (lib, "ws2_32.lib")
#include "Server.h"

int main()
{
	WSAInitializer wsaInit;

	IDatabase* db = new SqliteDatabase();
	LoginManager manager(*db);
	HighscoreTable table(*db);
	RequestHandlerFactory factory(manager, table);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();
	system("PAUSE");
	return 0;
}