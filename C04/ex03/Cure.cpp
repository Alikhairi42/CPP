/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:07:06 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/27 16:59:58 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure() : AMateria("cure") 
{

}

Cure::Cure(const Cure &other) : AMateria("cure")
{
    *this =other;
}

Cure &Cure::operator=(const Cure &other)
{
    if (this != &other)
    {
        this->type = other.type;
    }
    return *this;
}

Cure::~Cure() 
{
    
}

AMateria* Cure::clone() const
{
    AMateria* cure = new Cure();
    return (cure);
}

void Cure::use(ICharacter &target)
{
    std::cout << "* heals " << target.getName() 
        << "'s wounds *" << std::endl;
}
