/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:56:53 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 18:13:30 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat constructor called\n";
    type = "Cat";
    brain = new Brain();
}

Cat::Cat(const Cat &other) : Animal(other) 
{
    std::cout << "Cat copy constructor called\n";
    brain = new Brain(*other.brain);
    type = other.type;
}

Cat &Cat::operator=(const Cat &other) 
{
    std::cout << "Cat assignment operator called\n";
    if(this != &other)
    {
        delete brain;
        brain = new Brain(*other.brain);
        type = other.type;
    }
    return(*this);
}

Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
    delete brain;
}

void Cat::makeSound() const 
{
    std::cout << "Meow\n";
}
