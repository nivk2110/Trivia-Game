#pragma once

#include "IRequestHandler.h"

class RequestResult
{
public:
	vector<uint8_t> response;
	IRequestHandler* newHandler;

	RequestResult(vector<uint8_t> response, IRequestHandler* newHandler);
};