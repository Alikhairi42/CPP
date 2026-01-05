/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 14:40:48 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/27 16:53:09 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() :  array(NULL) ,n(0)
{}

template <typename T>
Array<T>::Array(unsigned int n_) : n(n_)
{
    array = new T[n]();
}

template <typename T>
Array<T>::Array(const Array &other)
{
        n = other.n;
        if(n > 0)
        {
            array = new T[n];
            for (unsigned int i = 0; i < n; i++)
                array[i] = other.array[i];
        }
        else
            array = NULL;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        T* new_array = NULL;
        if (other.n > 0)
        {
            new_array = new T[other.n]();
            for (unsigned int i = 0; i < other.n; i++)
                new_array[i] = other.array[i];
        }
        delete[] array;
        array = new_array;
        n = other.n;
    }
    return *this;
}

template <typename T>
Array<T>::~Array()
{
    delete[] array;
}

template <typename T>
T& Array<T>::operator[](unsigned int index)
{
    if(index >= n || array == NULL)
        throw std::out_of_range("Index out of bounds");
    else
        return array[index];
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const
{
    if(index >= n || array == NULL)
        throw std::out_of_range("Index out of bounds");
    else
        return array[index];
}
template <typename T>
unsigned int Array<T>::size() const
{
    return n;
}