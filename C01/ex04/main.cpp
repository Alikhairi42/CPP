/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 15:09:23 by a-khairi          #+#    #+#             */
/*   Updated: 2025/09/25 15:09:23 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

int main (int ac, char **av)
{
    if (ac != 4)
        return(std::cout << "error in argument" <<std::endl,1);
    if(read_data(av))
        return(1);
    return(0);
}