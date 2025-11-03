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

#include "animal.hpp"
//----------------------------------------//
Animal::Animal() : type("animal")
{
    std::cout << "Animal constructor called\n";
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
//--------------------------------------//
Cat::Cat() 
{
    type = "Cat";
    std::cout << "Cat constructor called\n";
}
Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
}
void Cat::makeSound() const 
{
    std::cout << "Meow\n";
}
//-------------------------------------//
Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog constructor called\n";
}
Dog::~Dog()
{
    std::cout << "Dog destructor called\n";
}
void Dog::makeSound() const
{
    std::cout << "Woof\n";
}
