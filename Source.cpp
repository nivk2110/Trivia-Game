#pragma comment (lib, "ws2_32.lib")
#include "Server.h"

int main()
{
	WSAInitializer wsaInit;

	IDatabase* db = new SqliteDatabase();
	LoginManager manager(*db);
	RequestHandlerFactory factory(manager);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();

	json j = { { "username", 'hey'}, {"password", '123' } };
	json j2 = "{\"username\": \"hey\", \"password\" : \"123\"}"_json;
	cout << j2["username"] << endl;

	IDatabase* db = new SqliteDatabase();
	LoginManager manager(*db);
	RequestHandlerFactory factory(manager);
	Communicator communicator(factory);
	Server server(*db, communicator, factory);
	server.run();
	system("PAUSE");
	return 0;
}