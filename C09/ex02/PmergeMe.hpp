/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:51 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:51 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PmergeMe_hpp
#define PmergeMe_hpp
#include <climits>
#include <iostream>
#include <vector>
#include <algorithm> 
#include <deque>

class PmergeMe
{
    private:
        int _straggler;
        bool _hasStraggler;
        std::vector<int> a_vector;
        std::deque<int> b_deque;
    public :
        PmergeMe();
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();
        void parsing(std::string args);
        void sortVector();
        std::vector<int> jacobsthal(int n);
        std::vector<int> buildInsertionOrder(int loser_size);
        void sortDeque();
        void displayBefore() const;
        void displayAfter() const;
};
#endif