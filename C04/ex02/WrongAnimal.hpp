/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 00:44:45 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/27 00:44:45 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP
#include <iostream>
#include <string>

class WrongAnimal 
{
    protected :
        std::string type;
    public :
        WrongAnimal();
        ~WrongAnimal();
        void makeSound() const;
        std::string getType() const;
};
class WrongCat : public WrongAnimal 
{
    public:
    WrongCat();
    ~WrongCat();
    void makeSound() const;
};
class WrongDog :public WrongAnimal 
{
    public :
        WrongDog();
        ~WrongDog();
        void makeSound() const;
};

#endif