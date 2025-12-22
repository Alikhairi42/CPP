/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 18:04:29 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/22 18:04:29 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::~ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter& other) { (void)other; }
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other) 
{ 
    (void)other; 
    return *this; 
}
static int  check_pseudo(const std::string &literal)
{
    if (literal == "nan" || literal == "nanf" ||
    literal == "+inff" || literal == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;

        if (literal == "+inff")
            std::cout << "float: +inff" << std::endl;
        else if (literal == "-inff")
            std::cout << "float: -inff" << std::endl;
        else 
            std::cout << "float: nanf" << std::endl;

        if (literal == "+inff")
            std::cout << "double: +inf" << std::endl;
        else if (literal == "-inff")
            std::cout << "double: -inf" << std::endl;
        else
            std::cout << "double: nan" << std::endl;

        return 0;
    }
    return 1;

}
int convert_char(const std::string& literal)
{
    if (literal.length() == 1 && !isdigit(literal[0]) && literal[0] >= 32 && literal[0] <= 126)
    {
        char c = literal[0];
        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(c) << std::endl;
        return 0;
    }
    return 1;
}

int convert_numrique(const std::string& literal)
{
    if (literal[0] == '+' || literal[0] == '-' || isdigit(literal[0]))
    {
        
        double d;
        std::string temp = literal;

        if (temp.length() > 0 && temp[temp.length() - 1] == 'f')
            temp = temp.substr(0, temp.length() - 1);
        std::stringstream ss(temp);
        ss >> d;
        if (ss.fail() || !ss.eof())
        {
            std::cout << "Error: Invalid literal format." << std::endl;
            return 0;
        }

        // Char conversion
        if (d != d || d < 0 || d > 127)
            std::cout << "char: impossible" << std::endl;
        else if (d < 32 || d > 126)
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        // int conversion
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
        return 0;
    }
    return 1;
}
void ScalarConverter::convert(const std::string& literal)
{
    if (literal.empty())
    {
        std::cout << "Error: Empty literal provided." << std::endl;
        return;
    }
    if(!check_pseudo(literal))
        return;
    if(!convert_char(literal))
        return;
    if(!convert_numrique(literal))
        return;
    else
    {
        std::cout << "Error: Invalid literal format." << std::endl;
        return;
    }
}
