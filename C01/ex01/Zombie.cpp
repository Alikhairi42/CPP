/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 13:23:36 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/23 13:23:36 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::setname(std::string name_)
{
    name = name_;
}
void Zombie::announce(void) 
{ 
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl; 
}
Zombie::~Zombie() 
{ 
    std::cout << "Zombie " << name << " destroyed" << std::endl;
}
