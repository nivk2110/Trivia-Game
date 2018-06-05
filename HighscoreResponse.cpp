#include "HighscoreResponse.h"

HighscoreResponse::HighscoreResponse(unsigned int status, vector<HighscoreTable> highscores) : highscores(highscores)
{
	this->status = status;
}