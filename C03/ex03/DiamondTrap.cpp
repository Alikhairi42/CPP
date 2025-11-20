/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:50:06 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/22 14:16:24 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
    std::cout << "DiamondTrap : Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
    : ClapTrap(other), FragTrap(other), ScavTrap(other)
{
    std::cout << "DiamondTrap : Copy constructor called" << std::endl;
    *this = other;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
    std::cout << "DiamondTrap : Copy assignment operator called" << std::endl;
    if(this != &other)
    {
        DiamondTrap::name = other.DiamondTrap::name;
        ClapTrap::name = other.ClapTrap::name;
        Hit_points = other.Hit_points;
        Energy_points = other.Energy_points;
        Attack_damage = other.Attack_damage;
    }
    return(*this);
}

DiamondTrap::DiamondTrap(std::string name_)
: ClapTrap(name_ + "_clap_name"), FragTrap(name_), ScavTrap(name_), name(name_)
{
    ClapTrap::Hit_points = FragTrap::Hit_points;
    ClapTrap::Energy_points = ScavTrap::Energy_points;
    ClapTrap::Attack_damage = FragTrap::Attack_damage;
}

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name: " << this->name
              << ", ClapTrap name: " << ClapTrap::get_name() << std::endl;
}

DiamondTrap::~DiamondTrap()
{
    std::cout<< "DiamondTrap " << name << " destroyed!"<< std::endl;
}