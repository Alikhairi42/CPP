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
Animal::Animal(const Animal &other)
{
    std::cout << "Animal copy constructor called" << std::endl;
    this->type = other.type;
}

//--------------------------------------//
Cat::Cat() 
{
    type = "Cat";
    brain = new Brain();
    std::cout << "Cat constructor called\n";
}
Cat::~Cat()
{
    std::cout << "Cat destructor called\n";
}
void Cat::makeSound() const 
{
    delete brain;
    std::cout << "Meow\n";
}
//-------------------------------------//
Dog::Dog()
{
    brain = new Brain();
    type = "Dog";
    std::cout << "Dog constructor called\n";
}
Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor called\n";
}
void Dog::makeSound() const
{
    std::cout << "Woof\n";
}
Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
    this->brain = new Brain(*other.brain); 
}

