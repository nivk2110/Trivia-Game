#include "Game.h"

Game::Game(vector<Question> questions, map<LoggedUser, GameData> players)
{
	m_questions = questions;
	m_players = players;
	numOfQuestion = 0;
}

void Game::removePlayer(LoggedUser user)
{
	map<LoggedUser, GameData>::iterator position = m_players.find(user);
	if (position != m_players.end())
	{
		m_players.erase(position);
	}
}

void Game::submitAnswer(LoggedUser user, bool answeredCorrect, unsigned int time)
{
	map<LoggedUser, GameData>::iterator position = m_players.find(user);
	if (answeredCorrect)
	{
		position->second.correctAnswerCount++;
	}
	else
	{
		position->second.wrongAnswerCount++;
	}
	position->second.averageAnswerTime += time;
	numOfQuestion++;
	if (numOfQuestion < m_questions.size())
	{
		position->second.currentQuestion = m_questions[numOfQuestion];
	}
}

Question Game::getQuestionForUser(LoggedUser user)
{
	map<LoggedUser, GameData>::iterator position = m_players.find(user);	
	return position->second.currentQuestion;
}

map<LoggedUser, GameData>& Game::getPlayers()
{
	return m_players;
}

map<LoggedUser, GameData> Game::getPlayersConst() const
{
	return m_players;
}

int Game::getNumOfQuestion()
{
	return numOfQuestion;
}

vector<Question> Game::getQuestions() const
{
	return m_questions;
}

bool Game::operator==(const Game& other)
{
	if (m_players.begin()->first.getUsername() == other.getPlayersConst().begin()->first.getUsername())
	{
		return true;
	}
	else
	{
		return false;
	}
}