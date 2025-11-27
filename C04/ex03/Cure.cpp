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
    std::cout << "Cure default constructor" << std::endl;
}

Cure::Cure(const Cure &other) : AMateria("cure")
{
    std::cout << "Cure copy constructor" << std::endl;
    *this =other;
}

Cure &Cure::operator=(const Cure &other)
{
    std::cout << "Cure assignment operator" << std::endl;
    if (this != &other)
    {
        this->type = other.type;
    }
    return *this;
}

Cure::~Cure() 
{
    std::cout << "Cure destructor" << std::endl;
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
