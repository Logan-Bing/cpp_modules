#include "../includes/RPN.hpp"
#include "../utils/utils.hpp"
#include <cctype>
#include <climits>
#include <cstddef>
#include <exception>
#include <iostream>
#include <limits>
#include <stdexcept>

int main(int argc, char *argv[])
{
	if (argc == 2)
	{
		std::string s(argv[1]);
		try 
		{
			checkInputFormat(s);
			std::cout << evaluate(s) << std::endl;
			return 0;
		} 
		catch (std::exception& e)
		{
			std::cerr << e.what() << std::endl;
			return 1;
		}
	}
	std::cerr << "ERROR: invalid number of args" << std::endl;
	return 1;
}
