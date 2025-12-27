/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 16:55:46 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/27 14:17:35 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef iter_hpp
#define iter_hpp

#include <string>
#include <iostream>

template <typename T ,typename F> 
void iter(T *arr_ad ,size_t length , F fun)
{
    if(!arr_ad || !fun)
        return;
    for (size_t i = 0; i < length; i++)       
         fun(arr_ad[i]);
}
template <typename T>
void print_arr(T const &index)
{
    std::cout << index << " , ";
}

#endif