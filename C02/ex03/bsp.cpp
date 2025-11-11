/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 13:57:29 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/10 21:05:59 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Point.hpp"

static Fixed area(Point const a, Point const b, Point const c) //triangle area formula 2D coordinates
{
    Fixed are = (a.getX() * (b.getY() - c.getY()) +
                 b.getX() * (c.getY() - a.getY()) +
                 c.getX() * (a.getY() - b.getY())) / 2;

    if (are < 0)
        are = are * Fixed(-1);

    return are;
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed A  = area(a, b, c);
    Fixed A1 = area(point, b, c);
    Fixed A2 = area(a, point, c);
    Fixed A3 = area(a, b, point);

    if (A == A1 + A2 + A3 && A1 != 0 && A2 != 0 && A3 != 0)
        return true;
    else
        return false;
}