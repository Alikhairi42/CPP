/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:33:13 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/24 15:23:58 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
    srand(time(0)); // Mara we7da hna!

    for (int i = 0; i < 5; i++)
    {
        std::cout << "Test " << i << ":" << std::endl;
        Base* p = generate();
        
        std::cout << "Identify with pointer: ";
        identify(p);
        
        std::cout << "Identify with reference: ";
        identify(*p);
        
        delete p;
        std::cout << "--------------------" << std::endl;
    }
    return 0;
}