/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 09:56:23 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/13 14:22:35 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int _fixedPointvalue;
        static const int _fractionalBits = 8;
    public :
        Fixed();                      
        Fixed(const int num);          
        Fixed(const float num);        
        Fixed(const Fixed &other);      
        Fixed &operator=(const Fixed &other);  
        ~Fixed();
        bool operator>(const Fixed &other)const;
        bool operator<(const Fixed &other)const;
        bool operator<=(const Fixed &other)const;
        bool operator>=(const Fixed &other)const;
        bool operator==(const Fixed &other)const;
        bool operator!=(const Fixed &other)const;
        Fixed operator++();// post
        Fixed& operator++(int);//pre
        Fixed operator--();// post
        Fixed& operator--(int);//pre
        Fixed operator+(const Fixed &other) const;
        Fixed operator-(const Fixed &other) const;
        Fixed operator*(const Fixed &other) const;
        Fixed operator/(const Fixed &other) const;
        static Fixed &min(Fixed &a, Fixed &b);
        static Fixed &max(Fixed &a, Fixed &b);
        static const Fixed &min(const Fixed &a, const Fixed &b);
        static const Fixed &max(const Fixed &a, const Fixed &b);
        float toFloat(void) const;
        int toInt(void) const;     
};
std::ostream &operator<<(std::ostream &out, const Fixed &value);
#endif