#ifndef ScalarConverter_hpp
#define ScalarConverter_hpp

#include <iostream>
#include <string>
#include <climits>
class ScalarConverter 
{
public:
    ScalarConverter();
    ~ScalarConverter();
    ScalarConverter(const ScalarConverter& other);
    ScalarConverter& operator=(const ScalarConverter& other);
    static void convert(const std::string& literal);
};

#endif