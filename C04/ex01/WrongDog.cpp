/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongDog.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:37:26 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 19:17:47 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongDog.hpp"

WrongDog::WrongDog()
{
    type = "WrongDog";
    brain = new Brain();
    std::cout << "WrongDog constructor called\n";
}

WrongDog::WrongDog(const WrongDog &other) : WrongAnimal(other) 
{
    std::cout << "WrongDog copy constructor called\n";
    type = other.type;
}

WrongDog &WrongDog::operator=(const WrongDog &other) 
{
    std::cout << "WrongDog assignment operator called\n";
    if(this != &other)
    {
        delete brain;
        brain = new Brain(*other.brain);
        type = other.type;
    }
    return(*this);
}

WrongDog::~WrongDog()
{
    delete brain;
    std::cout << "WrongDog destructor called\n";
}

void WrongDog::makeSound() const
{
    std::cout << "Woof\n";
}