#include "../includes/header.hpp"
#include "cpputest/includes/CommandLineTestRunner.h"

int run(const std::string& s)
{
	checkInputFormat(s);
	return evaluate(s);
}

int main(int ac, char **av)
{
    return CommandLineTestRunner::RunAllTests(ac, av);
}
