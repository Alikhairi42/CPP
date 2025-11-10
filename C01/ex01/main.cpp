/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 13:23:42 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/23 13:23:42 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main ()
{
    int N;
    int i;

    i = 0;
    N = 10;
    Zombie *horde = zombieHorde(N,"ali");
    while (i < N)
        horde[i++].announce();
    delete[] horde;
    return(0);
}