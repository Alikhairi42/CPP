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

PmergeMe::PmergeMe()
{
    _straggler = 0;
    _hasStraggler = false;
}
PmergeMe::PmergeMe(const PmergeMe &other){
    *this = other;
}
PmergeMe &PmergeMe::operator=(const PmergeMe &other){
    if(this == &other)
    {   
        _straggler = other._straggler;
        _hasStraggler = other._hasStraggler;
        a_vector = other.a_vector;
        b_deque = other.b_deque;
    }
    return(*this);
}
PmergeMe::~PmergeMe(){

}

void PmergeMe::parsing(std::string args)
{
    if(args.empty())
        throw std::runtime_error("Empty argument");

    for(size_t i = 0; i < args.length(); i++){
        if (!std::isdigit(args[i])) 
            throw std::runtime_error("Not a positive integer");
    }
    long val = std::atol(args.c_str());
    if(val > INT_MAX || val < 0)
        throw std::runtime_error("Integer out of range");
    for (size_t i = 0; i < a_vector.size(); i++) {
        if (a_vector[i] == static_cast<int>(val))
            throw std::runtime_error("Duplicate found");
    }
    a_vector.push_back(static_cast<int>(val));
    b_deque.push_back(static_cast<int>(val));
}

std::vector<int> PmergeMe::jacobsthal_vector(int n){

    std::vector<int> jacob;
    int j1 = 1;
    int j2 = 1;

    while (true)
    {
        int j_prev = j1 + 2 * j2;
        
        if(j_prev >= n)
        {
            jacob.push_back(j_prev);
            break;
        }

        jacob.push_back(j_prev);
        j2 = j1;
        j1 = j_prev;
    }
    return jacob;
}

std::deque<int> PmergeMe::jacobsthal_deque(int n){

    std::deque<int> jacob;
    int j1 = 1;
    int j2 = 1;

    while (true)
    {
        int j_prev = j1 + 2 * j2;
        
        if(j_prev >= n)
        {
            jacob.push_back(j_prev);
            break;
        }

        jacob.push_back(j_prev);
        j2 = j1;
        j1 = j_prev;
    }
    return jacob;
}

//------------------------//

void PmergeMe::sortVector()
{
    if(a_vector.size() % 2 != 0)
    {
        _straggler = a_vector.back();
        _hasStraggler = true;
        a_vector.pop_back();
    }

    //step 1
    std::vector<std::pair<int,int> > pairs;
    for(size_t i = 0; i < a_vector.size(); i += 2)
    {
        if(a_vector[i] > a_vector[i + 1])
            pairs.push_back(std::make_pair(a_vector[i], a_vector[i + 1]));
        else
            pairs.push_back(std::make_pair(a_vector[i + 1], a_vector[i]));
    }

    //step 2
    std::sort(pairs.begin(),pairs.end());
    std::vector<int> winner;
    std::vector<int> loser;
    for(size_t i = 0; i < pairs.size(); i++)
    {
        winner.push_back(pairs[i].first);
        loser.push_back(pairs[i].second);
    }
    if(!loser.empty())
        winner.insert(winner.begin(),loser[0]);

    //setp 3
    std::vector<int> seq = jacobsthal_vector(loser.size());//[3],[5],[11]
    std::vector<int> index_vec;
    int start = 1;
    for(size_t i = 0; i < loser.size();i++)
    {
        int first_index_3 = seq[i];

        int pos = first_index_3 - 1;
        while(pos >= start)
        {
            if(pos < (int)loser.size())//
                index_vec.push_back(pos);
            pos--;
        }
        start = first_index_3;
    }

    //step  4
    for(size_t i = 0; i < index_vec.size();i++)
    {
        std::vector<int>::iterator it = std::lower_bound(winner.begin(),winner.end(),loser[index_vec[i]]);
        winner.insert(it,loser[index_vec[i]]);
    }
    if(_hasStraggler)
    {
        std::vector<int>::iterator it = std::lower_bound(winner.begin(),winner.end(),_straggler);
        winner.insert(it,_straggler);
    }
    a_vector = winner;
}

void PmergeMe::sortDeque()
{
    if(b_deque.size() % 2 != 0)
    {
        _straggler = b_deque.back();
        _hasStraggler = true;
        b_deque.pop_back();
    }

    //step 1
    std::deque<std::pair<int,int> > pairs;
    for(size_t i = 0; i < b_deque.size(); i += 2)
    {
        if(b_deque[i] > b_deque[i + 1])
            pairs.push_back(std::make_pair(b_deque[i], b_deque[i + 1]));
        else
            pairs.push_back(std::make_pair(b_deque[i + 1], b_deque[i]));
    }

    //step 2
    std::sort(pairs.begin(),pairs.end());
    std::deque<int> winner;
    std::deque<int> loser;
    for(size_t i = 0; i < pairs.size(); i++)
    {
        winner.push_back(pairs[i].first);
        loser.push_back(pairs[i].second);
    }
    if(!loser.empty())
        winner.insert(winner.begin(),loser[0]);

    //setp 3
    std::deque<int> seq = jacobsthal_deque(loser.size());
    std::deque<int> index_vec;
    int start = 1;
    for(size_t i = 0; i < loser.size();i++)
    {
        int first_index_3 = seq[i];

        int pos = first_index_3 - 1;
        while(pos >= start)
        {
            if(pos < (int)loser.size())//
                index_vec.push_back(pos);
            pos--;
        }
        start = first_index_3;
    }

    //step  4
    for(size_t i = 0; i < index_vec.size();i++)
    {
        std::deque<int>::iterator it = std::lower_bound(winner.begin(),winner.end(),loser[index_vec[i]]);
        winner.insert(it,loser[index_vec[i]]);
    }
    if(_hasStraggler)
    {
        std::deque<int>::iterator it = std::lower_bound(winner.begin(),winner.end(),_straggler);
        winner.insert(it,_straggler);
    }
    b_deque = winner;
}
//-----------------------------------//

void PmergeMe::displayBefore() const
{
    std::cout << "Before: ";
    for (size_t i = 0; i < a_vector.size(); i++)
    {
        std::cout << a_vector[i] << (i == a_vector.size() - 1 ? "" : " ");
    }
    if (_hasStraggler)
        std::cout << " " << _straggler;
    
    std::cout << std::endl;
}

void PmergeMe::displayAfter() const
{
    std::cout << "After:  ";
    for (size_t i = 0; i < a_vector.size(); i++)
    {
        std::cout << a_vector[i] << (i == a_vector.size() - 1 ? "" : " ");
    }
    std::cout << std::endl;
}