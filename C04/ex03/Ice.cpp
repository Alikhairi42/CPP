/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:07:26 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/27 17:20:43 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria("ice") 
{

}

Ice::Ice(const Ice &other) : AMateria("ice")
{
    *this =other;
}

Ice &Ice::operator=(const Ice &other)
{
    if (this != &other)
    {
        this->type = other.type;
    }
    return *this;
}

Ice::~Ice() 
{
    
}

AMateria* Ice::clone() const
{
    AMateria* ice = new Ice();
    return (ice);
}

void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at "
              << target.getName()
              << " *" << std::endl;
}