/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:00:39 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/20 22:00:39 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
     std::cout<< "ScavTrap " << Name << " constructed!"<< std::endl;
}

ScavTrap::~ScavTrap() 
{
    std::cout<< "ScavTrap " << Name << " destroyed!"<< std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << Name << " is now in Gate keeper mode!" << std::endl;
}
void ScavTrap::attack(const std::string &target)
{
    if (Hit_points <= 0 || Energy_points <= 0)
    {
        std::cout << "ScavTrap " << Name 
                  << " cannot attack because it's out of energy or destroyed!" 
                  << std::endl;
    }
    else
    {
        Energy_points--;
        std::cout << "ScavTrap " << Name << " launches a powerful attack on " 
                  << target << ", causing " << Attack_damage 
                  << " points of damage!" << std::endl;
    }
}
