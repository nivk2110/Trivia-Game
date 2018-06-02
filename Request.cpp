#include "Request.h"

Request::Request(time_t receivalTime, vector<uint8_t> buffer)
{
	this->receivalTime = receivalTime;
	this->buffer = buffer;
	id = (int)buffer[0] - 48;
}