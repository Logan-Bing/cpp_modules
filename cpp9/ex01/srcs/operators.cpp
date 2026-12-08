#include "../includes/header.hpp"
#include "../utils/utils.hpp"
#include <iostream>
#include <stdexcept>

long add(long a, long b)
{
	return a + b;
}

long	sub(long a, long b)
{
	return a - b;
}

long	multiply(long a, long b)
{
	return a * b;
}

long	divide(long a, long b)
{
	if (b == 0)
		throw std::runtime_error(OPERATION_ERROR);
	return a / b;
}
