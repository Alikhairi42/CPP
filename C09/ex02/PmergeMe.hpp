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
        void parsing(std::string args);
        void sortVector();
        std::vector<int> jacobsthal_vector(int n);
        std::deque<int> jacobsthal_deque(int n);
        void sortDeque();
        void displayBefore() const;
        void displayAfter() const;
};
#endif