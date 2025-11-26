/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:01:36 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 16:33:20 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog constructor called\n";
}

Dog::Dog(const Dog &other) : Animal(other) 
{
    std::cout << "Dog copy constructor called\n";
    type = other.type;
}

Dog &Dog::operator=(const Dog &other) 
{
    std::cout << "Dog assignment operator called\n";
    if(this != &other)
    {
        type = other.type;
    }
    return(*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
}

void Dog::makeSound() const
{
    std::cout << "Woof\n";
}
