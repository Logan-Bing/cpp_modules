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

bool	CHECK_TYPE_TEST()
{
	bool ret = true;

	std::string TYPE_ERRORS[] =
	{
		"abc",
		"a",
		"b",
		"7 7 7 7 7 a",
		"1 2 3 ~",
	};

	size_t size = sizeof(TYPE_ERRORS) / sizeof(std::string);

	for (size_t i = 0; i < size; i++)
	{
		std::string input = TYPE_ERRORS[i];

		try
		{
			checkInputFormat(input);

			std::cout << "NOT CATCHED - " << input << std::endl;
			ret = false;
		}
		catch (std::exception& e)
		{
			std::cout << "CATCHED - " << input << std::endl;
		}
	}

	return ret;
}

int main()
{
	if (CHECK_TYPE_TEST())
		return 1;

	// std::map<std::string, int> basics
	// {
	// 	{"8 9 * 9 - 9 - 9 - 4 - 1 +", 42},
	// 	{"7 7 * 7 -", 42},
	// 	{"1 2 * 2 / 2 * 2 4 - +", 0},
	// 	{"1                1 +", 2},
	// 	{"9 9 9 9 9 9 9 9 9 9 9 * * * * * * * * * *", 0} // Int overflow
	// };
	//
	// std::map<std::string, std::string> errors
	// {
	// 	{"", "Error"},
	// 	{"(1 + 1)", "Error"},
	// 	{"1 0 /", "Error"}, // divide by 0
	// 	{"1 1 + + +", "Error"}, // bad format
	// 	{"1 1 1 1 +", "Error"}, // bad format
	// 	{"+ 1 1", "Error"},
	// 	{"1 1 + + + + 1 1 1", "Error"},
	// 	{"1 1 + + 1 +", "Error"},
	// 	{"a", "Error"},
	// 	{"1", "Error"},
	// 	{"1 + 1", "Error"},
	// 	{"11 1 +", "Error"}
	// };
}
