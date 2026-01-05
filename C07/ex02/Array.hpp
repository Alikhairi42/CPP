/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:34:13 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/27 16:19:53 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Array_hpp
#define Array_hpp

#include <iostream>
template <typename T>
class Array
{
    private:
        T *array;
        unsigned int n;  
    public:
        Array();
        Array(unsigned int n_);
        Array(const Array &other);
        Array &operator=(const Array &other);
        ~Array();

        T& operator[](unsigned int index);
        const T& operator[](unsigned int index)const ;
        unsigned int size() const;
};
#endif