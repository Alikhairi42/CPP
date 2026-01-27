#include "PmergeMe.hpp"

void PmergeMe::parsing(std::string args)
{
    if(args.empty())
        throw std::runtime_error("Error: Empty argument");
    for(size_t i = 0; i < args.length(); i++){
        if (!std::isdigit(args[i])) 
                throw std::runtime_error("Error: Not a positive integer");
    }
    long val = atol(args.c_str());
    if(val >= INT_MAX || val <= 0)
        throw std::runtime_error("Error: Integer out of range or not positive");
    a_vector.push_back(static_cast<int>(val));
    b_deque.push_back(static_cast<int>(val));
}