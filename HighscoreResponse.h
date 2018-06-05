#pragma once

#include <vector>
#include "HighscoreTable.h"

using namespace std;

class HighscoreResponse
{
public:
	unsigned int status;
	vector<HighscoreTable> highscores;

	HighscoreResponse(unsigned int status, vector<HighscoreTable> highscores);
};