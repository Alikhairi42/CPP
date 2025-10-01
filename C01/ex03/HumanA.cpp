/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 13:13:16 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 13:13:16 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name_,Weapon& club)
: name(name_), weapon(club){}
void HumanA::attack()
{
    std::cout << name << " attacks with their " << weapon.getType() << std::endl;
} 