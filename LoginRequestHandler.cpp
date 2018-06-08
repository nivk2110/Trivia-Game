#include "LoginRequestHandler.h"

using json = nlohmann::json;

LoginRequestHandler::LoginRequestHandler(LoginManager manager, RequestHandlerFactory factory) : m_loginManager(manager), m_handlerFacroty(factory)
{
}

RequestResult LoginRequestHandler::login(Request request)
{
	if (m_loginManager.login(JsonRequestPacketDeserializer::deserializeLoginRequest(request.buffer).username, JsonRequestPacketDeserializer::deserializeLoginRequest(request.buffer).password))
	{
		LoginResponse response {1};
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		//RequestResult result(buffer, MenuRequestHandler()); //need to create MenuRequestHandler first
		RequestResult result{ buffer, nullptr };//temp
		return result;
	}
	else
	{
		LoginResponse response {0};
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result{ buffer, nullptr };
		return result;
	}
}

RequestResult LoginRequestHandler::signup(Request request)
{
	if (m_loginManager.signup(JsonRequestPacketDeserializer::deserializeSignupRequest(request.buffer).username, JsonRequestPacketDeserializer::deserializeSignupRequest(request.buffer).password, JsonRequestPacketDeserializer::deserializeSignupRequest(request.buffer).email))
	{
		SignupResponse response {1};
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		//RequestResult result(buffer, MenuRequestHandler()); //need to create MenuRequestHandler first
		RequestResult result{ buffer, nullptr }; //temp
		return result;
	}
	else
	{
		SignupResponse response {0};
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result{ buffer, nullptr };
		return result;
	}
}

bool LoginRequestHandler::isRequestRelevant(Request req)
{
	int code = (int)req.buffer[0];
	if (code > 0 && code < 3)
	{
		return true;
	}
	else
	{
		return false;
	}
}

RequestResult LoginRequestHandler::handleRequest(Request request)
{
	if (request.id == 1)
	{
		return login(request);
	}
	else if (request.id == 2)
	{
		return signup(request);
	}
	else
	{
		ErrorResponse response{ "Code doesnt exist" };
		vector<uint8_t> buffer = JsonResponsePacketSerializer::serializeResponse(response);
		RequestResult result {buffer, nullptr};
		return result;
	}
}