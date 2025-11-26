/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:56:53 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 16:33:30 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() 
{
    std::cout << "Cat constructor called\n";
    type = "Cat";
}

Cat::Cat(const Cat &other) : Animal(other) 
{
    std::cout << "Cat copy constructor called\n";
    type = other.type;
}

Cat &Cat::operator=(const Cat &other) 
{
    std::cout << "Cat assignment operator called\n";
    if(this != &other)
    {
        type = other.type;
    }
    return(*this);
}

Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
}

void Cat::makeSound() const 
{
    std::cout << "Meow\n";
}
