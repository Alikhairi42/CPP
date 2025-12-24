/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:02:12 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/24 17:24:02 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main() 
{
    int tab[] = {0, 1, 2, 3, 4};
    std::string strings[] = {"hallo", "1337", "ali"};

    std::cout << "Int array: ";
    iter(tab, 5, print_arr<int>);
    std::cout << std::endl;

    std::cout << "String array: ";
    iter(strings, 3, print_arr<std::string>);
    std::cout << std::endl;

    return 0;
}