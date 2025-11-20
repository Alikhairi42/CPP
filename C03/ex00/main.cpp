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
    ClapTrap ali_1(ali);
    ali_1.attack("Simo");
    ali_1.attack("Simo");
    ali_1.takeDamage(9); 
    ali_1.beRepaired(10);
    ali_1.attack("Simo");
    return 0;
}