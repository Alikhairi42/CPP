/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 17:01:58 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/25 17:17:21 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

// Character::Character()
// {
//     std::cout << "Character default constructor" << std::endl;
// }

Character::Character(std::string const &name) : name(name)
{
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
    std::cout << "Character assignment operator" << std::endl;
    if(this != &other)
    {
        for(int i = 0; i < 4; i++)
        {
            if(other. inventory[i])
                inventory[i] = other.inventory[i]->clone();
            else
                 inventory[i] = NULL;
            
        }
    }
}

std::string const &Character::getName() const
{
    return(name);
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
    inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx >= 4)
        return;

    if (inventory[idx])
        inventory[idx]->use(target);///
}

Character::~Character()
{
    std::cout << "Character destructor" << std::endl;
}
