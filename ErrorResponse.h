#pragma once

#include <string>

using namespace std;

class ErrorResponse
{
public:
	string message;
	ErrorResponse(string message);
};