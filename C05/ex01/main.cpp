/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:20:04 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/24 15:05:12 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

int main()
{
    
    //===== Test 1: Successful =====
    try
    {
        Form f1("Form1", 10, 100);
    }
    catch (std::exception &e)
    {
        std::cout << "Constructor error: " << e.what() << std::endl;
    }
    //===== Test 2: Successful signing =====
    try
    {
        Bureaucrat b1("Ali", 5);
        Form f2("Form2", 10, 20);    

        f2.beSigned(b1);
        std::cout << f2 << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Signing error: " << e.what() << std::endl;
    }

    //===== Test 3: Signing failure =====
    try
    {
        Bureaucrat b2("Sara", 50);
        Form f3("Form3", 30, 20);

        b2.signForm(f3);
    }
    catch (std::exception &e)
    {
        std::cout << "Signing failure caught: " << e.what() << std::endl;
    }

    return 0;
}
