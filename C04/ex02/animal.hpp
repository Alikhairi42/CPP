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
class Animal 
{
    protected :
        std::string type;
    public :
        Animal();
         virtual ~Animal();
        virtual void makeSound() const =    
        virtual std::string getType() const;
};
class Cat : public Animal 
{
    public:
        Cat();
        ~Cat();
        void makeSound() const;
};
class Dog :public Animal 
{
    public :
        Dog();
        ~Dog();
        void makeSound() const;
};
#endif