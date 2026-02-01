/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 14:44:23 by a-khairi          #+#    #+#             */
/*   Updated: 2026/01/31 13:09:03 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _maxSize(0) {}

Span::Span(unsigned int n) : _maxSize(n) {}

Span::Span(const Span &other) 
{
    *this = other;
}

Span &Span::operator=(const Span &other) 
{
    if (this != &other) {
        this->_maxSize = other._maxSize;
        this->_numbers = other._numbers;
    }
    return (*this);
}

void Span::addNumber(int number) 
{
    if (_numbers.size() < _maxSize)
        _numbers.push_back(number);
    else
        throw std::runtime_error("Span limit reached!");
}

int Span::longestSpan() 
{
    if (_numbers.size() <= 1)
        throw std::runtime_error("Not enough elements to calculate span.");

    std::vector<int>::iterator max = std::max_element(_numbers.begin(), _numbers.end());
    std::vector<int>::iterator min = std::min_element(_numbers.begin(), _numbers.end());
    return (*max - *min);
}

int Span::shortestSpan() 
{
    if (_numbers.size() <= 1)
        throw std::runtime_error("Not enough elements to calculate span.");

    std::vector<int> tmp = _numbers;
    std::sort(tmp.begin(), tmp.end());

    int min_diff = tmp[1] - tmp[0];
    for (size_t i = 1; i < tmp.size() - 1; i++) {
        int diff = tmp[i + 1] - tmp[i];
        if (diff < min_diff)
            min_diff = diff;
    }
    return (min_diff);
}
Span::~Span(){}