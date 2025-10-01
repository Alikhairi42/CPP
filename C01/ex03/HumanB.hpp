/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:41:58 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 14:41:58 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class  HumanB
{
private:
    std::string name;
    Weapon *weapon;
public:
     HumanB(std::string name_);
     void attack();
     void setWeapon(Weapon& weapon_);
};
#endif