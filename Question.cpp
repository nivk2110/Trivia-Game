#include "Question.h"

Question::Question(string question, string correct_ans, string ans2, string ans3, string ans4)
{
	m_question = question;
	m_possibleAnswers[0] = correct_ans;
	m_possibleAnswers[1] = ans2;
	m_possibleAnswers[2] = ans3;
	m_possibleAnswers[3] = ans4;
}

string Question::getQuestion() const
{
	return m_question;
}

string Question::getCorrectAnswer() const
{
	return m_possibleAnswers[0];
}

string* Question::getPossibleAnswers() const
{
	string* possibleAnswers = new string();
	possibleAnswers[0] = m_possibleAnswers[1];
	possibleAnswers[1] = m_possibleAnswers[2];
	possibleAnswers[2] = m_possibleAnswers[3];

	return possibleAnswers;
}

vector<string> Question::getAllPossibleAnswers() const
{
	return m_possibleAnswers;
}

void Question::operator=(const Question& question)
{
	m_possibleAnswers = question.getAllPossibleAnswers();
	m_question = question.getQuestion();
}