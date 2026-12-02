#include <cstddef>
#include <exception>
#include <iostream>
#include <string>
#include "../includes/header.hpp"
#include <map>

template <typename Key, typename T>
struct MY_MAP
{
	Key key_;
	T value_;
};

bool	CHECK_FORMAT_TEST()
{
	bool ret = true;

	std::string TYPE_ERRORS[] =
	{
		"abc",
		"a",
		"b",
		"7 7 7 7 7 a",
		"1 2 3 ~",
		"1 1 + + +",
		"1 1 1 1 +",
		"1 0 /",
		"1 1 + + + + 1 1 1",
		"1 1 + + 1 +",
		"a",
		"11 +",
		"1 + 1",
		"11 1 +",
		"9 9 9 9 9 9 9 9 9 9 * * * * * * * * *"
	};

	size_t size = sizeof(TYPE_ERRORS) / sizeof(std::string);
	for (size_t i = 0; i < size; i++)
	{
		std::string input = TYPE_ERRORS[i];

		try
		{
			run(input);

			std::cout << "NOT CATCHED: " << input << std::endl;
			ret = false;
		}
		catch (std::exception& e)
		{
			std::cout << "CATCHED: " << input << std::endl;
		}
	}

	return ret;
}

bool	BASIC_TEST()
{
	bool ret = true;
	typedef std::pair<std::string, int> Test;
	Test tests[] =
	{
		Test("8 9 * 9 - 9 - 9 - 4 - 1 +", 42),
		Test("7 7 * 7 -", 42),
		Test("1 2 * 2 / 2 * 2 4 - +", 0),
		Test("1                1 +", 2)
	};

	size_t size = sizeof(tests) / sizeof(tests[0]);

	for (size_t i = 0; i < size; i++)
	{
		try
		{
			int expected = tests[i].second;
			int result = run(tests[i].first);
			if (result != expected)
			{
				ret = false;
				std::cout << "FAILED: expected: " << expected << " result: " << result << std::endl;
			}
			else
			{
				std::cout << "SUCCESS: expected: " << expected << " result: " << result << std::endl;
			}
		}
		catch (std::exception& e)
		{
			std::cout << e.what() << std::endl;
		}
	}
	return ret;
}

int main()
{
	int result = 0;

	if (!CHECK_FORMAT_TEST())
		result = 1;
	if (!BASIC_TEST())
		result = 1;

	return result;

}
