#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <map>
#include "Question.h"
#include "LoggedUser.h"
#include "GameData.h"
#include "User.h"

using namespace std;

class Game
{
private:
	vector<Question> m_questions;
	map<LoggedUser, GameData> m_players;

public:
	Question getQuestionForUser(User);

	void submitAnswer();
	void removePlayer();
};