#pragma once

#include <WinSock2.h>
#include <Windows.h>
#include <exception>
#include "RequestResult.h"
#include "RequestHandlerFactory.h"
#include "HighscoreTable.h"
#include "LoginRequestHandler.h"
#include "JsonRequestPacketDeserializer.h"
#include "JsonResponsePacketSerializer.h"

class RoomMemberRequestHandler : public IRequestHandler
{
private:
	Room m_room;
	LoggedUser m_user;
	RoomManager& m_roomManager;
	RequestHandlerFactory& m_handlerFactory;

	RequestResult leaveRoom(Request);
	RequestResult getRoomState(Request);

public:
	RoomMemberRequestHandler(Room room, LoggedUser user, RoomManager& manager, RequestHandlerFactory& factory);
	bool isRequestRelevant(Request);
	RequestResult handleRequest(Request, SOCKET);
	void logout();
};