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
    public :
        std::vector<int> a_vector;
        std::deque<int> b_deque;
        void parsing(std::string args);
        // void sortVector();
        // void sortDeque();
        // void binarySearch();
        // void printBeforeAfter();
};
#endif