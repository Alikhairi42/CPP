/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 00:44:33 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/27 00:44:33 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    std::cout << "WrongAnimal constructor called\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) 
{
    std::cout << "WrongAnimal copy constructor called\n";
    type = other.type;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) 
{
    std::cout << "WrongAnimal assignment operator called\n";
    if(this != &other)
    {
        type = other.type;
    }
    return(*this);
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal destructor called\n";
}

std::string WrongAnimal::getType() const
{
    return(type);
}

void WrongAnimal::makeSound() const
{
    std::cout << "WrongAnimal\n";
}

