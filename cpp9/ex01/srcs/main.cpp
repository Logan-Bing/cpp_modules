#include "../includes/header.hpp"
#include "../utils/utils.hpp"
#include <cctype>
#include <climits>
#include <cstddef>
#include <exception>
#include <iostream>
#include <limits>
#include <stdexcept>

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
				throw std::runtime_error(INT_OVERFLOW_ERROR);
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
		if (isValidOperator(*it) && nums.size() >= 2)
		{
			try
			{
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
	return nums.top();
}


int main(int argc, char *argv[])
{
	if (argc == 2)
	{
		std::string s(argv[1]);
		try 
		{
			checkInputFormat(s);
			std::cout << evaluate(s) << std::endl;
		} 
		catch (std::exception& e)
		{
			std::cout << e.what() << std::endl;
			return 1;
		}
	}
	return 0;
}
