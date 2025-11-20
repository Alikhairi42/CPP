/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:15:54 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/22 12:00:46 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name_) : name(name_), Hit_points(10) 
            ,Energy_points(10) ,Attack_damage(0) 
{
    std::cout<< "ClapTrap " << name << " constructed!"<< std::endl;
}

ClapTrap::ClapTrap()
{
    std::cout << "ClapTrap : Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "ClapTrap : Copy constructor called" << std::endl;
    *this =other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "ClapTrap : Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        name = other.name;
        Hit_points = other.Hit_points;
        Energy_points = other.Energy_points;
        Attack_damage = other.Attack_damage;
    }
    return (*this);
}

void ClapTrap::attack(const std::string &target)
{
    if (Hit_points <= 0 || Energy_points <= 0)
    {
        std::cout << "ClapTrap " << name 
        << " cannot attack because it's out of energy or dead!" 
        << std::endl;
    }
    else
    {
        Energy_points--;
        std::cout << "ClapTrap " << name << " attacks " << target 
        << ", causing " << Attack_damage << " points of damage!" 
        << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (Hit_points > 0)
    {
        if (amount >= (unsigned int)Hit_points)
        Hit_points = 0;
        else
        Hit_points -= amount;
        
        std::cout << "ClapTrap " << name << " takes " 
        << amount << " points of damage!" << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (Hit_points > 0 && Energy_points > 0)
    {
        Energy_points--;
        Hit_points += amount;
        std::cout << "ClapTrap " << name 
        << " repairs itself, recovering " 
        << amount << " hit points!" << std::endl;
    }
}

std::string ClapTrap::get_name()
{
    return name;
}

ClapTrap::~ClapTrap() 
{
    std::cout<< "ClapTrap " << name << " destroyed!"<< std::endl;
}
