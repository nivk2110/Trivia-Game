#pragma comment (lib, "ws2_32.lib")
#include "JsonResponsePacketSerializer.h"
#include "Server.h"
#include "SqliteDatabase.h"

void main()
{
	WSAInitializer wsaInit;


	JsonResponsePacketSerializer j;
	auto v = j.serializeResponse(ErrorResponse("hello"));
	json j2 = json::parse(v.begin()+2, v.end());
	cout << j2["message"] << endl;
	for (auto i = v.begin(); i != v.end(); ++i)
		std::cout << *i << ' ';
	SqliteDatabase* i1 = new SqliteDatabase();
	LoginManager l1(*i1);
	RequestHandlerFactory r1(l1);
	Communicator c1(r1);
	c1.bindAndListen();
	system("PAUSE");
}