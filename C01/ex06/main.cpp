/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 19:22:25 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 19:22:25 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
int main(int ac ,char **av) 
{
    if (ac != 2)
        return(std::cout <<"Error: Wrong number of arguments"<< std:: endl,1);
    Harl harl;
    harl.complain(av[1]);
    return 0;
}
