/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:17:00 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/20 15:03:20 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap ali("Ali");

    ali.attack("Simo");
    ali.setAttackDamage(5);
    ali.attack("Simo");
    ali.takeDamage(3); 
    ali.beRepaired(4);
    ali.attack("Simo");
    return 0;
}