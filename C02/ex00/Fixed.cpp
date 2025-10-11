/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 15:27:55 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/11 17:12:43 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return _fixedPointValue;
}
Fixed::Fixed(const Fixed &Fixed_2)
{
    std::cout << "Copy constructor called" << std::endl;
    _fixedPointValue = Fixed_2._fixedPointValue;
}
Fixed &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called" << std::endl;
    _fixedPointValue = other._fixedPointValue;
    return *this;
}

void Fixed::setRawBits(int const raw)
{
    _fixedPointValue = raw;
}

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _fixedPointValue = 0;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}