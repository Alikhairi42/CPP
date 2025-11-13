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
    Point a(1.0f,1.0f);
    Point b(2.0f,3.0f);
    Point c(3.3f,1.3f);
    Point P(2.0f,2.0f);
    if(bsp(a,b,c,P))
        return(std::cout<< "true" <<std::endl,0);
    else
        return(std::cout<< "false" <<std::endl,1);
}
