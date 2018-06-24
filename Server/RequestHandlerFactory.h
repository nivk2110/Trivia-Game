#pragma once

#include "LoginManager.h"
#include "RoomManager.h"
#include "HighscoreTable.h"
//#include "GameRequestHandler.h"

class LoginRequestHandler;
class MenuRequestHandler;
class RoomMemberRequestHandler;
class RoomAdminRequestHandler;

class RequestHandlerFactory
{
private:
	LoginManager& m_loginManager;
	RoomManager& m_roomManager;
	HighscoreTable& m_highscoreTable;
	//GameManager& m_gameManager;

public:
	RequestHandlerFactory(LoginManager& loginManager, RoomManager& roomManager, HighscoreTable& table);
	LoginRequestHandler createLoginRequestHandler();
	MenuRequestHandler createMenuRequestHandler(LoggedUser user);
	RoomAdminRequestHandler createRoomAdminRequestHandler(LoggedUser user, Room room);
	RoomMemberRequestHandler createRoomMemberRequestHandler(LoggedUser user, Room room);
	//GameRequestHandler createGameRequestHandler();

	LoginManager& GetLoginManager() const;

	void operator=(const RequestHandlerFactory& factory);
};