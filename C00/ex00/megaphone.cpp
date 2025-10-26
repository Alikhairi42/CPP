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

int main(int ac, char **av)
{
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }

    for (int j = 1; j < ac; j++)
    {
        for (int i = 0; av[j][i]; i++)
            std::cout << static_cast<char>(std::toupper(av[j][i]));
    }

    std::cout << std::endl;
    return 0;
}