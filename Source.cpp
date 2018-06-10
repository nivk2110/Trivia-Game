#pragma comment (lib, "ws2_32.lib")
#include "Server.h"

int MenuRequestHandler::roomCount = 1;

int main()
{
	WSAInitializer wsaInit;

	IDatabase* db = new SqliteDatabase();
	LoginManager* loginManager = new LoginManager(*db);
	RoomManager* roomManager = new RoomManager();
	HighscoreTable table(*db);
	RequestHandlerFactory factory(*loginManager, *roomManager, table);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();
	system("PAUSE");
	return 0;
}