#ifndef __HEADER_HPP__
#define __HEADER_HPP__

#include <string>

bool	isValidOperator(char ch);
bool	isValidChar(char ch);
void	checkInputFormat(const std::string& s);
int 	calcul(char ch, int a, int b);
int		evaluate(const std::string& s);

long	add(int a, int b);
long	sub(int a, int b);
long	multiply(int a, int b);
long	divide(int a, int b);

// Inclure ici les headers des classes du projet.


#endif
