#include "../includes/header.hpp"
#include "cpputest/includes/UtestMacros.h"
#include "cpputest/includes/TestHarness.h"

TEST_GROUP(BasicGroup){};

TEST(BasicGroup, Basic)
{
	CHECK_EQUAL( 42, ::run("8 9 * 9 - 9 - 9 - 4 - 1 +"));
	CHECK_EQUAL( 42, ::run("7 7 * 7 -"));
	CHECK_EQUAL( 0, ::run("1 2 * 2 / 2 * 2 4 - +"));
	CHECK_EQUAL( 2, ::run("1                1 +"));
}

	// std::string TYPE_ERRORS[] =
	// {
	// 	"abc",
	// 	"a",
	// 	"b",
	// 	"7 7 7 7 7 a",
	// 	"1 2 3 ~",
	// 	"1 1 + + +",
	// 	"1 1 1 1 +",
	// 	"1 0 /",
	// 	"1 1 + + + + 1 1 1",
	// 	"1 1 + + 1 +",
	// 	"a",
	// 	"11 +",
	// 	"1 + 1",
	// 	"11 1 +",
	// 	"9 9 9 9 9 9 9 9 9 9 * * * * * * * * *",
	// 	"0 9 - 9 9 9 9 9 9 9 9 9 * * * * * * * * *"
	// };
