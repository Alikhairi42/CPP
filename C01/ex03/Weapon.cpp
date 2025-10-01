/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 13:15:14 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 13:15:14 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

void Weapon::setType(std::string weapon)
{
    type = weapon;
}

Weapon::Weapon(std::string type)
{
    setType(type);
}

const std::string& Weapon::getType()  const
{
    return type;
}