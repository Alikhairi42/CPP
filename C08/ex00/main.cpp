/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 12:26:46 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/30 13:41:37 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include "easyfind.tpp"
#include "easyfind.hpp"

int main()
{
    std::cout << "--- Testing with std::vector ---" << std::endl;
    std::vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);

    try 
    {
        std::vector<int>::iterator it = easyfind(vec, 30);
        std::cout << "Found value: " << *it << std::endl;

        std::cout << "Searching for 50..." << std::endl;
        easyfind(vec, 50); 
    }
    catch (const std::exception& e) {
        std::cout << "Exception caught: Element not found!" << std::endl;
    }

    std::cout << std::endl;
    std::cout << "--- Testing with std::list ---" << std::endl;
    std::list<int> lst;
    lst.push_back(100);
    lst.push_back(200);
    lst.push_back(300);

    try {
        std::list<int>::iterator it_lst = easyfind(lst, 100);
        std::cout << "Found value: " << *it_lst<< std::endl;

        easyfind(lst, 999);
    }
    catch (const std::exception& e) {
        std::cout << "Exception caught: Element not found in list!" << std::endl;
    }

    return 0;
}