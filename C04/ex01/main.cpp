/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 00:43:20 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/27 00:43:20 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main() 
{
    const int N = 4;
	std::cout << "---- Array Test ----\n";
    Animal* animals[N];
    for (int i = 0; i < N; i++) 
	{
        if (i < N / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }
	std::cout << "\n---- Virtual Destructor * array *----\n";
    for (int i = 0; i < N; i++)
        	delete animals[i];
	
	std::cout << "\n---- Deep Copy Test (Dog) leaks ----\n";
    Dog d1;
    Dog d2(d1);
    Dog d3;
    d3 = d1;
    std::cout << "\n---- Deep Copy Test (Cat) leaks ----\n";
    Cat c1;
    Cat c2(c1);
    Cat c3;
    c3 = c1;
}
