/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 13:17:27 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/15 15:41:18 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"
class Point 
{
    private:
        const Fixed x;
        const Fixed y;

    public:
        Point();
        Point(const float point_1, const float point_2);
        Point(const Point &other);
        Point &operator=(const Point &other);
        ~Point();
        Fixed getX() const;
        Fixed getY() const;
};
bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif