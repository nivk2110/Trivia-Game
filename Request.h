#pragma once

#include <ctime>
#include <vector>
#include <iostream>

using namespace std;

class Request
{
public:
	int id;
	time_t receivalTime;
	vector<uint8_t> buffer;

	Request(time_t receivalTime, vector<uint8_t> buffer);
};