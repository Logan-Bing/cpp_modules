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

int calcul(char ch, int a, int b)
{
	typedef std::pair<char, f_long> Operator;
	Operator operators[] =
	{
		Operator('+', add),
		Operator('-', sub),
		Operator('/', divide),
		Operator('*', multiply)
	};

	size_t size = sizeof(operators) / sizeof(operators[0]);
	long tmp = 0;

	for (size_t i = 0; i < size; i++)
	{
		if (ch == operators[i].first)
		{
			tmp = operators[i].second(a, b);
			if (tmp > INT_MAX || tmp < INT_MIN)
			{
				throw std::runtime_error(INT_OVERFLOW_ERROR);
			}
			return tmp;
		}
	}
	return tmp;
}

int	evaluate(const std::string& s)
{
	std::stack<int> nums;

	for (str_c_it it = s.begin(); it != s.end(); ++it)
	{
		if (isValidOperator(*it))
		{
			try
			{
				checkStackSize(nums);
				int top = nums.top(); nums.pop();
				int second = nums.top(); nums.pop();
				nums.push(calcul(*it, second, top));
			}
			catch (std::runtime_error& e)
			{
				throw std::runtime_error(e);
			}
		}
		else
		{
			if (std::isdigit(*it ))
			{
				int v = *it - '0';
				nums.push(v);
			}
		}
	}
	if (nums.size() != 1)
		throw std::runtime_error(FORMAT_ERROR);
	return nums.top();
}

int run(const std::string& s)
{
	checkInputFormat(s);
	return evaluate(s);
}

