/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 13:17:01 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/14 14:09:10 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

class Point {
private:
    const Fixed x;
    const Fixed y;

public:
    Point();
    Point(const float point_1, const float point_2);
    Point(const Point &other);
    Point &operator=(const Point &other);
    ~Point();

    Fixed getX() const { return x; }
    Fixed getY() const { return y; }
};

// Implementations
Point::Point() : x(0), y(0) {}
Point::Point(const float point_1, const float point_2) : x(point_1), y(point_2) {}
Point::Point(const Point &other) : x(other.x), y(other.y) {}
Point &Point::operator=(const Point &other) 
{
    (void)other;
    return *this;
}

Point::~Point() {}
