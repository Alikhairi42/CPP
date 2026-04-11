/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:15:48 by a-khairi          #+#    #+#             */
/*   Updated: 2026/04/09 12:15:48 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() : _straggler(0), _hasStraggler(false) {}

PmergeMe::PmergeMe(const PmergeMe &other) { *this = other; }

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _straggler    = other._straggler;
        _hasStraggler = other._hasStraggler;
        a_vector      = other.a_vector;
        b_deque       = other.b_deque;
    }
    return *this;
}

PmergeMe::~PmergeMe() {}

// ---------------------------------------------------------------------------
// Parsing
// ---------------------------------------------------------------------------

void PmergeMe::parsing(std::string args)
{
    if (args.empty())
        throw std::runtime_error("Empty argument");

    for (size_t i = 0; i < args.length(); i++) {
        if (!std::isdigit(args[i]))
            throw std::runtime_error("Not a positive integer");
    }

    long val = std::atol(args.c_str());
    if (val > INT_MAX || val < 0)
        throw std::runtime_error("Integer out of range");

    for (size_t i = 0; i < a_vector.size(); i++) {
        if (a_vector[i] == static_cast<int>(val))
            throw std::runtime_error("Duplicate found");
    }

    a_vector.push_back(static_cast<int>(val));
    b_deque.push_back(static_cast<int>(val));
}



std::vector<int> PmergeMe::jacobsthal(int n)
{
    std::vector<int> jacob;
    int j1 = 1;
    int j2 = 1;

    while (true)
    {
        int jn = j1 + 2 * j2;
        jacob.push_back(jn);
        if (jn >= n)
            break;
        j2 = j1;
        j1 = jn;
    }
    return jacob;
}

// ---------------------------------------------------------------------------


std::vector<int> PmergeMe::buildInsertionOrder(int loser_size)
{
    std::vector<int> seq   = jacobsthal(loser_size);
    std::vector<int> order;
    int start = 1;

    for (size_t i = 0; i < seq.size(); i++)
    {
        int pos = seq[i] - 1;
        while (pos >= start)
        {
            if (pos < loser_size)
                order.push_back(pos);
            pos--;
        }
        start = seq[i];
    }
    return order;
}

// ---------------------------------------------------------------------------
// Sort — vector


void PmergeMe::sortVector()
{
    _hasStraggler = false;
    _straggler    = 0;

    if (a_vector.size() % 2 != 0)
    {
        _straggler    = a_vector.back();
        _hasStraggler = true;
        a_vector.pop_back();
    }

    // Step 1 
    std::vector<std::pair<int, int> > pairs;
    for (size_t i = 0; i < a_vector.size(); i += 2)
    {
        if (a_vector[i] > a_vector[i + 1])
            pairs.push_back(std::make_pair(a_vector[i],     a_vector[i + 1]));
        else
            pairs.push_back(std::make_pair(a_vector[i + 1], a_vector[i]));
    }

    // Step 2 
    std::sort(pairs.begin(), pairs.end());
    std::vector<int> winner, loser;
    for (size_t i = 0; i < pairs.size(); i++)
    {
        winner.push_back(pairs[i].first);
        loser.push_back(pairs[i].second);
    }
    // loser[0]
    if (!loser.empty())
        winner.insert(winner.begin(), loser[0]);

    // Step 3 
    std::vector<int> order = buildInsertionOrder(static_cast<int>(loser.size()));
    for (size_t i = 0; i < order.size(); i++)
    {
        std::vector<int>::iterator it =
            std::lower_bound(winner.begin(), winner.end(), loser[order[i]]);
        winner.insert(it, loser[order[i]]);
    }

    // Step 4
    if (_hasStraggler)
    {
        std::vector<int>::iterator it =
            std::lower_bound(winner.begin(), winner.end(), _straggler);
        winner.insert(it, _straggler);
    }

    a_vector = winner;
}

// ---------------------------------------------------------------------------
// Sort — deque

void PmergeMe::sortDeque()
{

    _hasStraggler = false;
    _straggler    = 0;

    if (b_deque.size() % 2 != 0)
    {
        _straggler    = b_deque.back();
        _hasStraggler = true;
        b_deque.pop_back();
    }

    // Step 1 — form sorted pairs
    std::deque<std::pair<int, int> > pairs;
    for (size_t i = 0; i < b_deque.size(); i += 2)
    {
        if (b_deque[i] > b_deque[i + 1])
            pairs.push_back(std::make_pair(b_deque[i],     b_deque[i + 1]));
        else
            pairs.push_back(std::make_pair(b_deque[i + 1], b_deque[i]));
    }

    // Step 2
    std::sort(pairs.begin(), pairs.end());
    std::deque<int> winner, loser;
    for (size_t i = 0; i < pairs.size(); i++)
    {
        winner.push_back(pairs[i].first);
        loser.push_back(pairs[i].second);
    }
    if (!loser.empty())
        winner.insert(winner.begin(), loser[0]);

    // Step 3
    std::vector<int> order = buildInsertionOrder(static_cast<int>(loser.size()));
    for (size_t i = 0; i < order.size(); i++)
    {
        std::deque<int>::iterator it =
            std::lower_bound(winner.begin(), winner.end(), loser[order[i]]);
        winner.insert(it, loser[order[i]]);
    }

    // Step 4
    if (_hasStraggler)
    {
        std::deque<int>::iterator it =
            std::lower_bound(winner.begin(), winner.end(), _straggler);
        winner.insert(it, _straggler);
    }

    b_deque = winner;
}

// ---------------------------------------------------------------------------
// Display
// ---------------------------------------------------------------------------

void PmergeMe::displayBefore() const
{
    std::cout << "Before:";
    for (size_t i = 0; i < a_vector.size(); i++)
        std::cout << " " << a_vector[i];
    std::cout << std::endl;
}

void PmergeMe::displayAfter() const
{
    std::cout << "After: ";
    for (size_t i = 0; i < a_vector.size(); i++)
        std::cout << " " << a_vector[i];
    std::cout << std::endl;
}