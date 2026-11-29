#include "../includes/header.hpp"
#include <cctype>
#include <cstddef>
#include <exception>
#include <iostream>
#include <stdexcept>

// Gerer la notation polonaise
// Les chiffres passé au programme seront inférieur a 10
// Your program must be able to handle operations with these tokens: "+ - / *".

int	evaluate(const std::string& s)
{
	unsigned int res;
	return 1;
}


int main(int argc, char *argv[])
{
	if (argc == 2)
	{
		std::string s(argv[1]);
		try 
		{
			checkInputFormat(s);
		} 
		catch (std::exception& e)
		{
			std::cout << e.what() << std::endl;
			return 1;
		}

		evaluate(s);
	}

	return 0;
}
