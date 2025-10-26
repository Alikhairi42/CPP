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
    std::cout << "Animal\n";
}
//--------------------------------------//
WrongCat::WrongCat() 
{
    type = "WrongCat";
    std::cout << "WrongCat constructor called\n";
}
WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called\n";
}
void WrongCat::makeSound() const 
{
    std::cout << "Meow\n";
}
//-------------------------------------//
WrongDog::WrongDog()
{
    type = "WrongDog";
    std::cout << "WrongDog constructor called\n";
}
WrongDog::~WrongDog()
{
    std::cout << "WrongDog destructor called\n";
}
void WrongDog::makeSound() const
{
    std::cout << "Woof\n";
}
