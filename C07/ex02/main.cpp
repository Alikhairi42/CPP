/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 16:10:44 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/27 17:30:43 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include "Array.tpp"
#include <iostream>
#include <string>
#include "Array.hpp"

int main() 
{
    try
    {
        std::cout << "--- Test Array of Int ---" << std::endl;
        Array<int> test_1(3);
        test_1[0] = 2;
        test_1[1] = 17;
        test_1[2] = 19;
        std::cout << "test_1[2] = " << test_1[2] << std::endl;
        
        std::cout << "--- Test Array of Int const ---" << std::endl;
        const Array<int> test(test_1);
        std::cout << "test[2] = " << test[2] << std::endl;

        std::cout << "\n--- Test Array of String ---" << std::endl;
        Array<std::string> test_2(3);
        test_2[0] = "c++";
        test_2[1] = "is";
        test_2[2] = "fun";
        std::cout << "test_2[2] = " << test_2[2] << std::endl;
        
        std::cout << "\n--- Test Deep Copy ---" << std::endl;
        Array<int> copy_test(test_1);
        Array<std::string> ass_copy;
        ass_copy = test_2;
        std::cout << "Original test_1[0]: " << test_1[0] << " (should be 2)" << std::endl;
        std::cout << "Copy copy_test[0]:  " << copy_test[0] << " (should be 2)" << std::endl;
        std::cout << "Copy ass_copy[0]:  " << ass_copy[0] << " (should be c++)" << std::endl;
        
        std::cout << "\n--- Test Exception ---" << std::endl;
        std::cout << "Trying to access index 5 ";
        std::cout << "and size of this arr is..." << test_2.size()<<std::endl;
        std::cout << test_2[5] << std::endl;
        
        std::cout << "This line will NOT be printed"; 
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
        return (1);
    }
    return (0);
}
