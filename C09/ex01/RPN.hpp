/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:41 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:41 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_hpp
#define RPN_hpp

#include <iostream>
#include <stack>
#include <algorithm>

class RPN
{
    private:
        std::stack<int> rpn;
    public :
        RPN();
        RPN(const RPN &other);
        RPN &operator=(const RPN &other);
        ~RPN();

        void processExpression(std::string expr);
};
#endif