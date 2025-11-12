/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 17:21:08 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/10 18:40:42 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_fractionalBits = 8;

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return _fixedPointValue;
}

Fixed::Fixed(const int num)
{
    std::cout << "Int constructor called" << std::endl;
    _fixedPointValue = 256 * num;// _fixedPointValue = num << _fractionalBits sheft lift //same as *
}
Fixed::Fixed(const float num)
{
    std::cout << "float constructor called" << std::endl;
    _fixedPointValue = roundf(num * 256);
}
Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    if(this != &other)
        _fixedPointValue = other._fixedPointValue;
}
Fixed &Fixed::operator=(const Fixed &other) 
{
    std::cout << "Copy assignment operator called" << std::endl;
      _fixedPointValue = other._fixedPointValue;
      return *this;
}
float Fixed::toFloat(void) const 
{ 
    return (float)_fixedPointValue / 256;
}
int Fixed::toInt(void) const 
{
     return _fixedPointValue / 256;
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
std::ostream &operator<<(std::ostream &out, const Fixed &value) 
{
    out << value.toFloat();
    return out;
}
