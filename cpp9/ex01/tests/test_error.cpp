#include "../includes/header.hpp"
#include "cpputest/includes/UtestMacros.h"
#include <iostream>
#include "cpputest/includes/TestHarness.h"
#include <stdexcept>

TEST_GROUP(ErrorGroup){};

TEST(ErrorGroup, WrongType)
{
	try
	{
		::run("abc");
		FAIL("exception attendue, mais rien n'a ete lance");
	}
	catch (std::invalid_argument& e)
	{

	}
}

TEST(ErrorGroup, BadFormat)
{
	std::string tests[] =
	{
			std::string("+ 1 1"),
			std::string("1 1 + +"),
	};
	size_t size = sizeof(tests) / sizeof(tests[0]);

	for (size_t i = 0; i < size; i++)
	{
		try
		{
			::run(tests[i]);
			FAIL("exception attendue, mais rien n'a ete lance");
		}
		catch (std::runtime_error& e)
		{
			
		}
	}
}

TEST(ErrorGroup, EdgeCases)
{
	const std::string tests[] =
	{
			std::string("9 9 9 9 9 9 9 9 9 9 * * * * * * * * *"),
			std::string("1 0 /"),
	};
	size_t size = sizeof(tests) / sizeof(tests[0]);

	for (size_t i = 0; i < size; i++)
	{
		try
		{
			::run(tests[i]);
			std::cerr << "Erreur non catch: ";
			FAIL(tests[i].c_str());
		}
		catch (std::runtime_error& e)
		{
			
		}
	}
}
