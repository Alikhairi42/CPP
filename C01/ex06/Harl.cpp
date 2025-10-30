/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 19:22:01 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 19:22:01 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug() {
    std::cout << "[DEBUG] I love having extra bacon!" << std::endl;
}
void Harl::info() {
    std::cout << "[INFO] Adding extra bacon costs more money." << std::endl;
}
void Harl::warning() {
    std::cout << "[WARNING] I think I deserve some extra bacon for free." << std::endl;
}
void Harl::error() {
    std::cout << "[ERROR] This is unacceptable! I want to speak to the manager now." << std::endl;
}
void Harl::complain(std::string level)
{
    std::string all[4] = {"DEBUG","INFO","WARNING","ERROR"};
    void (Harl::*ptr[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

    int i = 0;
    while (i < 4)
    {
        if (all[i] == level)
            break;
        i++;
    }

    switch (i)
    {
        case 0:
            (this->*ptr[0])();
            (this->*ptr[1])();
            (this->*ptr[2])();
            (this->*ptr[3])();
            break;
        case 1:
            (this->*ptr[1])();
            (this->*ptr[2])();
            (this->*ptr[3])();
            break;
        case 2:
            (this->*ptr[2])();
            (this->*ptr[3])();
            break;
        case 3:
            (this->*ptr[3])();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]\n";
    }
}
