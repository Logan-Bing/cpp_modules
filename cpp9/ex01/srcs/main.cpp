#include "../includes/header.hpp"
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
		} 
		catch (std::exception& e)
		{
			std::cout << e.what() << std::endl;
			return 1;
		}
	}
	return 0;
}
