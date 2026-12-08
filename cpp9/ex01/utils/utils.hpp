#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>

typedef std::string::iterator str_it;
typedef std::string::const_iterator str_c_it;

typedef long (*f_long)(long, long);

#define BAD_TYPE_ERROR "ERROR: Not valid type - "
#define INT_OVERFLOW_ERROR "ERROR: Int overflow"
#define OPERATION_ERROR "ERROR: impossible operaton"
#define FORMAT_ERROR "ERROR: BAD FORMAT"

#endif
