#pragma once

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
	RoomManager m_roomManager;
	RequestHandlerFactory m_handlerFacroty;

	RequestResult leaveRoom(Request);
	RequestResult getRoomState(Request);

public:
	RoomMemberRequestHandler(LoggedUser user, RoomManager& manager, HighscoreTable& table, RequestHandlerFactory& factory);
	bool isRequestRelevant(Request);
	RequestResult handleRequest(Request);
};