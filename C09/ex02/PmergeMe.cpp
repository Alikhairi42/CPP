#include "PmergeMe.hpp"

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

std::vector<int> PmergeMe::jacobsthal_vector(int n)
{
    std::vector<int> jacob;
    int j_prev2 = 1;
    int j_prev1 = 1;
    
    while (true){
        int j_next = j_prev1 + 2 * j_prev2;

        if(j_next >= n) {
            jacob.push_back(j_next); 
            break;
        }
        jacob.push_back(j_next);
        j_prev2 = j_prev1;
        j_prev1 = j_next;
    }
    return jacob;
}

std::deque<int> PmergeMe::jacobsthal_deque(int n)
{
    std::deque<int> jacob;
    int j_prev2 = 1;
    int j_prev1 = 1;
    
    while (true){
        int j_next = j_prev1 + 2 * j_prev2;

        if(j_next >= n) {
            jacob.push_back(j_next); 
            break;
        }
        jacob.push_back(j_next);
        j_prev2 = j_prev1;
        j_prev1 = j_next;
    }
    return jacob;
}
void PmergeMe::sortVector()
{
    _hasStraggler = false;
    _straggler = -1;

    if (a_vector.size() % 2 != 0) {
        _straggler = a_vector.back();
        _hasStraggler = true;
        a_vector.pop_back();
    }

    std::vector<std::pair<int,int> > pairs;
    for(size_t i = 0; i < a_vector.size(); i += 2) {
        if(a_vector[i] > a_vector[i + 1])
            pairs.push_back(std::make_pair(a_vector[i], a_vector[i + 1]));
        else
            pairs.push_back(std::make_pair(a_vector[i + 1], a_vector[i]));   
    }
    
    // setp 2
    std::sort(pairs.begin(), pairs.end());
    std::vector<int> main_chain;
    std::vector<int> pend;
    for (size_t i = 0; i < pairs.size(); i++) {
        main_chain.push_back(pairs[i].first);
        pend.push_back(pairs[i].second);
    }
    main_chain.insert(main_chain.begin(), pend[0]);

    // step 3
    std::vector<int> seq = jacobsthal_vector((int)pend.size());//[3][5][11]
    std::vector<int> index_order;
    int last_j = 1;
    for(size_t i = 0; i < seq.size(); i++){
        int frist_index = seq[i];

        int pos = frist_index - 1;//
        while(pos >= last_j){
            if(pos < (int)pend.size()){
                index_order.push_back(pos);
            }
            pos--;
        }
        last_j = frist_index;
    }
    int pos = pend.size() - 1;
    while (pos >= last_j) {
         index_order.push_back(pos);
        pos--;
    }
    // step 4 
    for(size_t i = 0; i < index_order.size(); i++){
        int indx = pend[index_order[i]];

        std::vector<int>::iterator it = std::lower_bound(main_chain.begin(),main_chain.end(),indx);
        main_chain.insert(it,indx);
        
    }
    if (_hasStraggler) {
        std::vector<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), _straggler);
        main_chain.insert(it, _straggler);
    }
    a_vector = main_chain;
}

//-----------------------------------//
void PmergeMe::sortDeque()
{
    _hasStraggler = false;
    _straggler = -1;

    if (b_deque.size() % 2 != 0) {
        _straggler = b_deque.back();
        _hasStraggler = true;
        b_deque.pop_back();
    }

    std::deque<std::pair<int,int> > pairs;
    for(size_t i = 0; i < b_deque.size(); i += 2) {
        if(b_deque[i] > b_deque[i + 1])
            pairs.push_back(std::make_pair(b_deque[i], b_deque[i + 1]));
        else
            pairs.push_back(std::make_pair(b_deque[i + 1], b_deque[i]));   
    }
    
    // setp 2
    std::sort(pairs.begin(), pairs.end());
    std::deque<int> main_chain;
    std::deque<int> pend;
    for (size_t i = 0; i < pairs.size(); i++) {
        main_chain.push_back(pairs[i].first);
        pend.push_back(pairs[i].second);
    }
    main_chain.insert(main_chain.begin(), pend[0]);

    // step 3
    std::deque<int> seq = jacobsthal_deque((int)pend.size());//[3][5][11]
    std::deque<int> index_order;
    int last_j = 1;
    for(size_t i = 0; i < seq.size(); i++){
        int frist_index = seq[i];

        int pos = frist_index - 1;//
        while(pos >= last_j){
            if(pos < (int)pend.size()){
                index_order.push_back(pos);
            }
            pos--;
        }
        last_j = frist_index;
    }
    int pos = pend.size() - 1;
    while (pos >= last_j) {
         index_order.push_back(pos);
        pos--;
    }
    // step 4 
    for(size_t i = 0; i < index_order.size(); i++){
        int indx = pend[index_order[i]];

        std::deque<int>::iterator it = std::lower_bound(main_chain.begin(),main_chain.end(),indx);
        main_chain.insert(it,indx);
        
    }
    if (_hasStraggler) {
        std::deque<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), _straggler);
        main_chain.insert(it, _straggler);
    }
    b_deque = main_chain;
}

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