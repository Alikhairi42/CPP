/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 14:25:33 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/23 14:25:33 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main ()
{
    std::string str = "HI THIS IS BRAIN";
    std::string *stringPTR = &str;
    std::string &stringREF = str;
    std::cout << &str << std::endl; 
    std::cout << stringPTR << std::endl; 
    std::cout << &stringREF << std::endl;
    std::cout << str << std::endl; 
    std::cout << *stringPTR << std::endl; 
    std::cout << stringREF << std::endl; 
}