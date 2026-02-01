/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:29:05 by a-khairi          #+#    #+#             */
/*   Updated: 2026/01/31 13:07:04 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <numeric>

int main() {
    
    std::cout << "--- Test 1: Single addNumber ---" << std::endl;
    try {
        Span sp(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        
        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest:  " << sp.longestSpan() << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 2: addNumbers (10,000 numbers) ---" << std::endl;
    try {
        unsigned int n = 10000;
        Span spBig(n);
        std::vector<int> v;
        
        std::srand(std::time(0)); 
        for (unsigned int i = 0; i < n; i++) {
            v.push_back(std::rand());
        }

        spBig.addNumbers(v.begin(), v.end());

        std::cout << "Shortest: " << spBig.shortestSpan() << std::endl;
        std::cout << "Longest:  " << spBig.longestSpan() << std::endl;
        std::cout << "Success: Added 10,000 numbers!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}