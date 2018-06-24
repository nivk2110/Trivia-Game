#pragma once

#include <iostream>
#include <string>
#include "json.hpp"

using namespace std;
using nlohmann::json;

struct SubmitAnswerRequest
{
	unsigned int answerId;
};

inline void to_json(json& j, const SubmitAnswerRequest& p)
{
	j = json{ { "answerId", p.answerId } };
}

inline void from_json(const json& j, SubmitAnswerRequest& p)
{
	p.answerId = j.at("answerId").get<unsigned int>();
}