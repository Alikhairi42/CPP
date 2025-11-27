/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 17:01:58 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/27 18:45:30 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Character.hpp"

Character::Character()
{
    i = 0;
    std::cout << "Character default constructor" << std::endl;
    name = "Default";
    for(int i=0;i<4;i++)
        inventory[i] = NULL;
}

Character::Character(std::string const &name) : name(name)
{
    i = 0;
    std::cout << "Character parameterized constructor" << std::endl;
    for(int i = 0; i < 4; i++)
        inventory[i] = NULL;
}

Character::Character(const Character &other)
{
    std::cout << "Character copy constructor" << std::endl;
    *this = other;
}

Character &Character::operator=(const Character &other)
{
    if (this != &other)
    {
        name = other.name;
        for (int i = 0; i < 4; i++)
        {
            if (other.inventory[i])
                inventory[i] = other.inventory[i]->clone();
            else
                inventory[i] = NULL;
        }
    }
    return *this;
}


std::string const &Character::getName() const
{
    return name;
}

void Character::equip(AMateria* m)
{
    if (!m)
        return;

    for (int i = 0; i < 4; i++)
    {
        if (inventory[i] == NULL)
        {
            inventory[i] = m;
            break;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx >= 4)
        return;
    gr[i] = inventory[idx];
    i++;
    inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx >= 4)
        return;

    if (inventory[idx])
        inventory[idx]->use(target);
}

Character::~Character()
{
     for(int k = 0; k < i; i++)
        delete gr[k];
    for(int i = 0; i < 4; i++)
        delete inventory[i];
    std::cout << "Character destructor" << std::endl;
}