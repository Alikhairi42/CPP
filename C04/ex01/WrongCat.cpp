/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:35:53 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 19:17:39 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() 
{
    std::cout << "WrongCat constructor called\n";
    brain = new Brain();
    type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other) 
{
    std::cout << "WrongCat copy constructor called\n";
    brain = new Brain(*other.brain);
}

WrongCat &WrongCat::operator=(const WrongCat &other) 
{
    std::cout << "WrongCat assignment operator called\n";
    if(this != &other)
    {
        delete brain;
        brain = new Brain(*other.brain);
        type = other.type;
    }
    return(*this);
}

WrongCat::~WrongCat()
{
    delete brain;
    std::cout << "WrongCat destructor called\n";
}

void WrongCat::makeSound() const 
{
    std::cout << "Meow\n";
}