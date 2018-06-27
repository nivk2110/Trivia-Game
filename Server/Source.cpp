#pragma comment (lib, "ws2_32.lib")
#include "Server.h"

int MenuRequestHandler::roomCount = 1;

int main()
{
	WSAInitializer wsaInit;

	IDatabase* db = new SqliteDatabase();
	db->addQuestion("How many ribs are there in a triangle?", "3", "2", "4", "5");
	db->addQuestion("How many ribs are there in a rectangle?", "4", "6", "3", "5");
	LoginManager* loginManager = new LoginManager(*db);
	RoomManager* roomManager = new RoomManager();
	GameManager* gameManager = new GameManager(*db);
	HighscoreTable table(*db);
	RequestHandlerFactory factory(*loginManager, *roomManager, table, *gameManager);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();
	system("PAUSE");
	return 0;
}