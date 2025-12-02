/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 16:50:06 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 15:07:26 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "AMateria.hpp"

AMateria::AMateria() : type("default")
{
    std::cout << "AMateria default constructor" << std::endl;
}

AMateria::AMateria(AMateria const &other)
{
    std::cout << "AMateria copy constructor" << std::endl;
    *this = other;
}

AMateria &AMateria::operator=(AMateria const &other)
{
    std::cout << "AMateria assignment operator" << std::endl;
    if (this != &other)
    {
        type = other.type;
    }
    return *this;
}

AMateria::~AMateria()
{
    std::cout << "AMateria destructor" << std::endl;
}

AMateria::AMateria(std::string const & type) : type(type)
{
    std::cout << "AMateria parameterized constructor" << std::endl;
}

std::string const &AMateria::getType() const
{
    return(type);   
}

void AMateria::use(ICharacter &target)
{
    std::cout << "AMateria use on " << target.getName() << std::endl;
}
