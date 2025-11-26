/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 23:41:10 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/26 23:41:10 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("animal")
{
    std::cout << "Animal constructor called\n";
}

Animal::Animal(const Animal &other) 
{
    std::cout << "Animal copy constructor called\n";
    type = other.type;
}

Animal &Animal::operator=(const Animal &other) 
{
    std::cout << "Animal assignment operator called\n";
    if(this != &other)
    {
        type = other.type;
    }
    return(*this);
}

Animal::~Animal()
{
    std::cout << "Animal destructor called\n";
}

std::string Animal::getType() const
{
    return(type);
}

void Animal::makeSound() const
{
    std::cout << "Animal\n";
}
