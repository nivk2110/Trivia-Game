#pragma once

#include "Request.h"

using namespace std;

class RequestResult;

class IRequestHandler
{
public:
	bool virtual isRequestRelevant(Request req) = 0;
	virtual RequestResult handleRequest(Request) = 0;
};