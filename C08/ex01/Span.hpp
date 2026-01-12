/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 14:24:45 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/30 15:30:40 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Span_hpp
#define Span_hpp

#include <vector>
#include <exception>
#include <iostream>
#include <algorithm>

class Span
{
    private:
        std::vector<int> _numbers;
        unsigned int     _maxSize;
        Span();                         
    public:
        Span(unsigned int n); 
        Span(const Span &other);
        Span &operator=(const Span &other);
        ~Span();

        void addNumber(int number);
        int shortestSpan();
        int longestSpan();
        
        
        template <typename Iterator>
        void addNumbers(Iterator begin, Iterator end) 
        {
            unsigned int distance = std::distance(begin, end);
        
            if (_numbers.size() + distance > _maxSize)
                throw std::exception();
            
            _numbers.insert(_numbers.end(), begin, end);
        }

};

#endif