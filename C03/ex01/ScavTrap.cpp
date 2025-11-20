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

ScavTrap::ScavTrap()
{
    std::cout << "ScavTrap : Default constructor called" << std::endl;
    
}
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    std::cout << "ScavTrap : Copy constructor called" << std::endl;
    *this = other;
}

ScavTrap::ScavTrap(std::string name_) : ClapTrap(name_)
{
    Hit_points = 100;
    Energy_points = 50;
    Attack_damage = 20;
     std::cout<< "ScavTrap " << name << " constructed!"<< std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    std::cout << "ScavTrap : Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        name = other.name;
        Hit_points = other.Hit_points;
        Energy_points = other.Energy_points;
        Attack_damage = other.Attack_damage;
    }
    return (*this);
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode!" << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if (Hit_points <= 0 || Energy_points <= 0)
    {
        std::cout << "ScavTrap " << name 
        << " cannot attack because it's out of energy or destroyed!" 
        << std::endl;
    }
    else
    {
        Energy_points--;
        std::cout << "ScavTrap " << name << " launches a powerful attack on " 
        << target << ", causing " << Attack_damage 
        << " points of damage!" << std::endl;
    }
}

ScavTrap::~ScavTrap() 
{
    std::cout<< "ScavTrap " << name << " destroyed!"<< std::endl;
}