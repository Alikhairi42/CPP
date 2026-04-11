/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:45 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:45 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <iomanip>

int main(int ac, char **av)
{
    if (ac < 2) {
        std::cerr << "Error" << std::endl;
        return 1;
    }

    try {
        PmergeMe sorter;
        
        for (int i = 1; i < ac; i++) {
            sorter.parsing(av[i]);
        }

        sorter.displayBefore();

        clock_t v_start = clock();
        sorter.sortVector(); 
        clock_t v_end = clock();

        clock_t d_start = clock();
        sorter.sortDeque();
        clock_t d_end = clock();

        sorter.displayAfter();

        double v_time = static_cast<double>(v_end - v_start) / CLOCKS_PER_SEC * 1e6;
        double d_time = static_cast<double>(d_end - d_start) / CLOCKS_PER_SEC * 1e6;
            
        std::cout << std::fixed << std::setprecision(5);
        std::cout << "Time to process a range of " << (ac - 1) 
                  << " elements with std::vector : " << v_time << " us" << std::endl;
        std::cout << "Time to process a range of " << (ac - 1) 
                  << " elements with std::deque  : " << d_time << " us" << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}