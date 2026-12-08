#include "../utils/utils.hpp"
#include "../includes/header.hpp"
#include <iostream>
#include <stdexcept>

bool	isValidOperator(char ch)
{
	return
		ch == '*' || ch == '/' ||
		ch == '+' || ch == '-';
}

bool	isValidChar(char ch)
{
	return std::isdigit(ch) || isValidOperator(ch) || ch == ' ';
}

void	checkInputFormat(const std::string& s)
{
	for (str_c_it it = s.begin(); it != s.end(); ++it)
	{
		if (!isValidChar(*it))
			throw std::invalid_argument(BAD_TYPE_ERROR + s);
	}
}

void	checkStackSize(const std::stack<int>& nums)
{
	if (nums.size() < 2) throw std::runtime_error(FORMAT_ERROR);
}
