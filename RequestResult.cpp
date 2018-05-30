#include "RequestResult.h"

RequestResult::RequestResult(vector<uint8_t> response, IRequestHandler* newHandler)
{
	this->response = response;
	this->newHandler = newHandler;
}