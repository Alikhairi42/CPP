/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:16:15 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/21 18:16:15 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() 
{
    std::cout << "FragTrap : Default constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
    std::cout << "FragTrap : Copy constructor called" << std::endl;
    *this = other;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    std::cout << "FragTrap : Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        Name = other.Name;
        Hit_points = other.Hit_points;
        Energy_points = other.Energy_points;
        Attack_damage = other.Attack_damage;
    }
    return (*this);
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    Hit_points = 100;
    Energy_points = 100;
    Attack_damage = 30;
     std::cout<< "FragTrap " << Name << " constructed!"<< std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap "<< Name << " requests a positive high five!" << std::endl;
}

FragTrap::~FragTrap() 
{
    std::cout<< "FragTrap " << Name << " destroyed!"<< std::endl;
}    