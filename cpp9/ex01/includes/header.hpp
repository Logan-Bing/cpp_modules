#ifndef __HEADER_HPP__
#define __HEADER_HPP__

#include <string>

bool	isValidOperator(char ch);
bool	isValidChar(char ch);
void	checkInputFormat(const std::string& s);
int 	calcul(char ch, int a, int b);
int		evaluate(const std::string& s);
int 	run(const std::string& s);

long	add(long a, long b);
long	sub(long a, long b);
long	multiply(long a, long b);
long	divide(long a, long b);

// Inclure ici les headers des classes du projet.


#endif
