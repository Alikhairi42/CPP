/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:20:04 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/24 15:08:08 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main ()
{
    try
    {
        Bureaucrat("ali",300);
    }
    catch (std::exception & e)
    {
       std::cout << e.what() << std::endl;
    }
    try
    {
        Bureaucrat b2("abdelali", 2);
        std::cout << b2 << std::endl;
        b2.increment();
        std::cout << "After increment: " << b2 << std::endl;
        b2.increment();
    }
    catch (std::exception & e)
    {
        std::cout << "Increment error: " << e.what() << std::endl;
    }
}