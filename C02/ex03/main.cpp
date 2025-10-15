/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 13:16:55 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/15 16:07:07 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

int main( void ) 
{
    Point a(0,0);
    Point b(0,5);
    Point c(5,0);
    Point P(0, 0);
    if(bsp(a,b,c,P))
        return(std::cout<< "true" <<std::endl,0);
    else
        return(std::cout<< "false" <<std::endl,1);
}
