#pragma once
#include <iostream>

using namespace std;

class PlayerScore
{
public:
	int gameID;
	int questionID;
	string username;
	int playerAnswer;
	int answersIsCorrecr;
	int answerTime;

	PlayerScore();
	PlayerScore(int gameID, int questionID, string username, int playerAnswer, int answersIsCorrecr, int answerTime);
	bool operator==(const PlayerScore& other);
	void operator=(const PlayerScore& other);
};
