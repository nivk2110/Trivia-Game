#pragma once

#include <iostream>
#include <string>
#include <map>
#include "json.hpp"

using nlohmann::json;
using namespace std;

struct SubmitAnswerResponse
{
	unsigned int status;
	unsigned int correctAnswerId;
};

inline void to_json(json& j, const SubmitAnswerResponse& p)
{
	j = json{ { "status", p.status },{ "correctAnswerId", p.correctAnswerId } };
}

inline void from_json(const json& j, SubmitAnswerResponse& p)
{
	p.status = j.at("status").get<unsigned int>();
	p.correctAnswerId = j.at("correctAnswerId").get<unsigned int>();
}