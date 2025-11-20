/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 15:06:04 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/20 23:33:06 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    FragTrap ali("Ali");

    ali.attack("Simo");
    ali.takeDamage(20);
    ali.beRepaired(10);
    ali.highFivesGuys();
}
