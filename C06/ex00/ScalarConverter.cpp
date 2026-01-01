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
void convert_char(char &c)
{
    std::cout << "char: '" << c << "'" << std::endl;
    std::cout << "int: " << static_cast<int>(c) << std::endl;
    std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
    std::cout << "double: " << static_cast<double>(c) << std::endl;
}

void convert_double(double &d)
{
        if (d < 0 || d > 127)
            std::cout << "char: impossible" << std::endl;
        else if (d < 32 || d > 126)
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        if (d < static_cast<float>(INT_MIN) || d > static_cast<float>(INT_MAX))
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << std::endl;
        std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;        
}

void convert_float(float &d)
{
        if (d < 0 || d > 127)
            std::cout << "char: impossible" << std::endl;
        else if (d < 32 || d > 126)
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        if (d < static_cast<double>(INT_MIN) || d > static_cast<double>(INT_MAX))
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << std::endl;
        std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;        
}

void convert_int(int &d , int &flag)
{
        if (d < 0 || d > 127)
            std::cout << "char: impossible" << std::endl;
        else if (d < 32 || d > 126)
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        if (flag)
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << std::endl;
        std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;        
}

int detection(const std::string& literal)
{
    if(literal.length() == 1 && !isdigit(literal[0]))
    {
        char c = literal[0];
        convert_char(c);
    }
    else if (literal[0] == '+' || literal[0] == '-' || isdigit(literal[0]))
    {
        
        std::string temp = literal;
        if (!check_pseudo(literal)) 
            return(0);
        else if (temp.length() > 0 && temp[temp.length() - 1] == 'f')
        {
            temp = temp.substr(0, temp.length() - 1);
            std::stringstream ss(temp);
            float d;
            ss >> d;
            if(ss.fail() || !ss.eof())
                return(1);
            convert_float(d);
        }
        else if (literal.find('.') != std::string::npos) 
        {
            std::stringstream ss(temp);
            double d;
            ss >> d;
            if(ss.fail() || !ss.eof())
                return(1);
            convert_double(d);
        }
        else
        {
            int flag_over = 0;
            std::stringstream ss(temp);
            long d;
            ss >> d;
            if(ss.fail() || !ss.eof())
                return(1);
            if(d < static_cast<long>(INT_MIN) || d > static_cast<long>(INT_MAX))
                flag_over = 1;
            int l = static_cast<int>(d);
            convert_int(l,flag_over);
        }
        
    }
    else
        return(1);
    return 0;
}

void ScalarConverter::convert(const std::string& literal)
{
    if (literal.empty())
    {
        std::cout << "Error: Empty literal provided." << std::endl;
        return;
    }
    if(detection(literal))
    {
        std::cout << "Error: Invalid literal format." << std::endl;
        return;
    }
}
