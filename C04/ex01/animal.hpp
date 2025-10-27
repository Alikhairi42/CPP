/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 23:30:34 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/26 23:30:34 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>
#include "Brain.hpp"
class Animal 
{
    protected :
        std::string type;
    public :
        Animal();
        ~Animal();
        Animal(const Animal &other);
        virtual void makeSound() const;
        virtual std::string getType() const;
};
class Brain;
class Cat : public Animal 
{
    private:
        Brain *brain;
    public:
        Cat();
        ~Cat();
        void makeSound() const;
};
class Dog :public Animal 
{
    private:
        Brain *brain;
    public :
        Dog();
        ~Dog();
        void makeSound() const;
        Dog(const Dog &othre);
};
#endif