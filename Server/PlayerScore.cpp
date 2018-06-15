#include "PlayerScore.h"

PlayerScore::PlayerScore()
{
	this->gameID = -1;
	this->questionID = -1;
	this->username = "";
	this->playerAnswer = -1;
	this->answersIsCorrecr = -1;
	this->answerTime = -1;
}

PlayerScore::PlayerScore(int gameID, int questionID, string username, int playerAnswer, int answersIsCorrecr, int answerTime)
{
	this->gameID = gameID;
	this->questionID = questionID;
	this->username = username;
	this->playerAnswer = playerAnswer;
	this->answersIsCorrecr = answersIsCorrecr;
	this->answerTime = answerTime;
}

bool PlayerScore::operator==(const PlayerScore& other)
{
	if (this->gameID == other.gameID &&
		this->questionID == other.questionID &&
		this->username == other.username &&
		this->playerAnswer == other.playerAnswer&&
		this->answersIsCorrecr == other.answersIsCorrecr &&
		this->answerTime == other.answerTime)
	{
		return true;
	}
	return false;
}

void PlayerScore::operator=(const PlayerScore& other)
{
	this->gameID = other.gameID;
	this->questionID = other.questionID;
	this->username = other.username;
	this->playerAnswer = other.playerAnswer;
	this->answersIsCorrecr = other.answersIsCorrecr;
	this->answerTime = other.answerTime;
}
