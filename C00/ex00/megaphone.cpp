/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 12:10:19 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/01 12:10:19 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main (int ac , char **av)
{
    if (ac == 1)
        return(std::cout <<"* LOUD AND UNBEARABLE FEEDBACK NOISE *"<< std::endl,0);
    int i;
    int j = 1;
    while (av[j])
    {
        i = 0;
        while (av[j][i])
        {
            if (av[j][i] >= 'a' && av[j][i] <= 'z')
                av[j][i] -=32;
            i++;
        }
        std::cout << av[j];
    j++;
    }
    std::cout << std::endl;
    return(0);
}