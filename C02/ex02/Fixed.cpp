/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 09:56:18 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/10 19:58:01 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_fractionalBits = 8;

Fixed::Fixed(const int num)
{
    _fixedPointvalue = 256 * num;
}
Fixed::Fixed(const float num)
{
    _fixedPointvalue = roundf(num * 256);
}
Fixed::Fixed(const Fixed &other)
{
    _fixedPointvalue = other._fixedPointvalue;
}
Fixed &Fixed::operator=(const Fixed &other) 
{
      _fixedPointvalue = other._fixedPointvalue;
      return *this;
}
Fixed::Fixed()
{
    _fixedPointvalue = 0;
}
Fixed::~Fixed()
{
    
}
//---------------------------------------------------//
float Fixed::toFloat(void) const 
{ 
    return (float)_fixedPointvalue / 256;
}
int Fixed::toInt(void) const 
{
     return _fixedPointvalue / 256;
}
//---------------------------------------------------//
bool Fixed::operator>(const Fixed &other)const
{
    return this->_fixedPointvalue > other._fixedPointvalue;
}

bool Fixed::operator<(const Fixed &other)const
{
    return this->_fixedPointvalue < other._fixedPointvalue;
}
bool Fixed::operator>=(const Fixed &other)const
{
    return this->_fixedPointvalue >= other._fixedPointvalue;
}
bool Fixed::operator<=(const Fixed &other)const
{
    return this->_fixedPointvalue <= other._fixedPointvalue;
}
bool Fixed::operator==(const Fixed &other)const
{

    return this->_fixedPointvalue == other._fixedPointvalue;
}
bool Fixed::operator!=(const Fixed &other)const
{
    return this->_fixedPointvalue != other._fixedPointvalue;
}
///-------------------------------------------------------//
Fixed &Fixed::operator++(int) 
{
    _fixedPointvalue++;
    return *this;
}
Fixed Fixed::operator++()
{
    Fixed tmp = *this;           
    this->_fixedPointvalue++;    
    return tmp;                
}
Fixed &Fixed::operator--(int)
{
    _fixedPointvalue--;
    return(*this);
}
Fixed Fixed::operator--()
{
    Fixed tmp = *this;
    this->_fixedPointvalue--;
    return(tmp);
}
//------------------------------------------------------------//
Fixed Fixed::operator+(const Fixed &other) const
{
    return Fixed(this->toFloat() + other.toFloat());
}
Fixed Fixed::operator-(const Fixed &other) const
{
   return Fixed(this->toFloat() - other.toFloat());
}
Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(this->toFloat() * other.toFloat());
}
Fixed Fixed::operator/(const Fixed &other) const
{
    return Fixed(this->toFloat() / other.toFloat());
}
//---------------------------------------------------------//
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
       if (a < b)
        return a;
    else
        return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
       if (a > b)
        return a;
    else
        return b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a < b)
        return a;
    else
        return b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a > b)
        return a;
    else
        return b;
}
std::ostream &operator<<(std::ostream &out, const Fixed &value) 
{
    out << value.toFloat();
    return out;
}
