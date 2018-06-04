#pragma comment (lib, "ws2_32.lib")
#include "JsonResponsePacketSerializer.h"
#include "Server.h"
#include "SqliteDatabase.h"

int main()
{
	WSAInitializer wsaInit;


	//JsonResponsePacketSerializer j;
	//auto v = j.serializeResponse(ErrorResponse("hello"));
	//json j2 = json::parse(v.begin()+5, v.end());
	//cout << j2["message"] << endl;
	//for (auto i = v.begin(); i != v.end(); ++i)
	//	std::cout << (int)*i << ' ';
	////SqliteDatabase* i1 = new SqliteDatabase();
	////LoginManager l1(*i1);
	////RequestHandlerFactory r1(l1);
	////Communicator c1(r1);
	////c1.bindAndListen();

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