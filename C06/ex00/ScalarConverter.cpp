#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::~ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter& other) { (void)other; }
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other) 
{ 
    (void)other; 
    return *this; 
}
#include <iostream>
#include <string>
#include <sstream>
#include <climits> // INT_MIN / INT_MAX
#include <cctype>  // isdigit

void ScalarConverter::convert(const std::string& literal)
{
    if (literal.empty())
    {
        std::cout << "Error: Empty literal provided." << std::endl;
        return;
    }

    // Pseudo-literals NaN
    if (literal == "nan" || literal == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: nanf" << std::endl;
        std::cout << "double: nan" << std::endl;
        return;
    }

    if (literal.length() == 1 && !isdigit(literal[0]) && literal[0] >= 32 && literal[0] <= 126)
    {
        char c = literal[0];
        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(c) << std::endl;
        return;
    }
    if (literal[0] == '+' || literal[0] == '-' || isdigit(literal[0]))
    {
    
        double d;
        std::stringstream ss(literal);
        ss >> d;

        // Check full conversion
        if (ss.fail() || (!ss.eof() && literal[literal.length() - 1] != 'f'))
        {
            std::cout << "Error: Invalid literal format." << std::endl;
            return;
        }

        // Char conversion
        if (d != d || d < 0 || d > 127)
            std::cout << "char: impossible" << std::endl;
        else if (d < 32 || d > 126)
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        // Int conversion
        if (d != d || d < static_cast<double>(INT_MIN) || d > static_cast<double>(INT_MAX))
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        // Float & double
        std::cout << "float: " << static_cast<float>(d);
        if (static_cast<float>(d) - static_cast<int>(d) == 0)
            std::cout << ".0";
        std::cout << "f" << std::endl;
        std::cout << "double: " << d;
        if (d - static_cast<int>(d) == 0)
            std::cout << ".0";
        std::cout << std::endl;
    }
    else
    {
        std::cout << "Error: Invalid literal format." << std::endl;
        return;
    }
}
