/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:17:57 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/20 23:17:57 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    Hit_points = 100;
    Energy_points = 100;
    Attack_damage = 30;
     std::cout<< "FragTrap " << Name << " constructed!"<< std::endl;
}

FragTrap::~FragTrap() 
{
    std::cout<< "FragTrap " << Name << " destroyed!"<< std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap "<< Name << " requests a positive high five!" << std::endl;
}
