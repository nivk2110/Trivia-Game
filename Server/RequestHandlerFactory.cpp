#include "LoginRequestHandler.h"
#include "MenuRequestHandler.h"
#include "RoomMemberRequestHandler.h"
#include "RoomAdminRequestHandler.h"

RequestHandlerFactory::RequestHandlerFactory(LoginManager& loginManager, RoomManager& roomManager, HighscoreTable& table) : m_loginManager(loginManager), m_roomManager(roomManager), m_highscoreTable(table)
{
}

LoginRequestHandler RequestHandlerFactory::createLoginRequestHandler()
{
	return LoginRequestHandler(m_loginManager, *this);
}

LoginManager& RequestHandlerFactory::GetLoginManager() const
{
	return m_loginManager;
}

void RequestHandlerFactory::operator=(const RequestHandlerFactory& factory)
{
	this->m_loginManager = factory.GetLoginManager();
}

MenuRequestHandler RequestHandlerFactory::createMenuRequestHandler(LoggedUser user)
{
	return MenuRequestHandler(user, m_roomManager, m_highscoreTable, *this);
}

RoomAdminRequestHandler RequestHandlerFactory::createRoomAdminRequestHandler(LoggedUser user, Room room)
{
	return RoomAdminRequestHandler(room, user, m_roomManager, *this);
}

RoomMemberRequestHandler RequestHandlerFactory::createRoomMemberRequestHandler(LoggedUser user, Room room)
{
	return RoomMemberRequestHandler(room, user, m_roomManager, *this);
}