/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:01:36 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 20:39:59 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog constructor called\n";
    type = "Dog";
    brain = new Brain();
}

Dog::Dog(const Dog &other) : Animal(other) 
{
    std::cout << "Dog copy constructor called\n";
    brain = new Brain(*other.brain);
    type = other.type;
}

Dog &Dog::operator=(const Dog &other) 
{
    std::cout << "Dog assignment operator called\n";
    if(this != &other)
    {
        delete brain;
        brain = new Brain(*other.brain);
        type = other.type;
    }
    return(*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
    delete brain;
}

void Dog::makeSound() const
{
    std::cout << "Woof\n";
}
