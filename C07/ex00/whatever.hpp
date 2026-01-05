/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:41:48 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/24 16:53:13 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef whatever_hpp
#define whatever_hpp

#include <iostream>

template <typename T>
void swap(T &a , T &b)
{
    T tmp = a;
    a = b;
    b = tmp;
}

template <typename T>
T min (T a, T b)
{
    if(a < b)
        return a;
    else
        return b;
}

template <typename T>
T max (T a, T b)
{
    if(a > b)
        return a;
    else
        return b;
}
#endif