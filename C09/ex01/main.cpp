/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:36 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:36 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <iostream>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Error: Usage ./RPN \"expression\"" << std::endl;
        return 1;
    }

    RPN calculator;
    calculator.processExpression(argv[1]);
    return 0;
}