/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:33 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:33 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN(){}

RPN::RPN(const RPN &other)
{
    *this = other;
}

RPN &RPN::operator=(const RPN &other)
{
    if(this != &other)
        this->rpn = other.rpn;
    return(*this);
}

RPN::~RPN(){}

void RPN::processExpression(std::string expr) 
{
    for (size_t i = 0; i < expr.length(); i++) 
    {
        if (expr[i] == ' ') 
            continue;

        if (expr[i] >= '0' && expr[i] <= '9') 
        {
            rpn.push(expr[i] - '0');
        } 
        else if (expr[i] == '+' || expr[i] == '-' || expr[i] == '*' || expr[i] == '/') {
            if (rpn.size() < 2) {
                std::cerr << "Error" << std::endl;
                return;
            }
            
            int b = rpn.top(); 
            rpn.pop();
            int a = rpn.top(); 
            rpn.pop();

            if (expr[i] == '+') 
                rpn.push(a + b);
            else if (expr[i] == '-') 
                rpn.push(a - b);
            else if (expr[i] == '*') 
                rpn.push(a * b);
            else if (expr[i] == '/') 
            {
                if (b == 0) 
                {
                    std::cerr << "Error" << std::endl;
                    return;
                }
                rpn.push(a / b);
            }
        } 
        else {
            std::cerr << "Error" << std::endl;
            return;
        }
    }

    if (rpn.size() != 1) {
        std::cerr << "Error" << std::endl;
    } else {
        std::cout << rpn.top() << std::endl;
    }
}