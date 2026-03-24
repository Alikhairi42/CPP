std::deque<int> PmergeMe::jacobsthal(int n)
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
void PmergeMe::sortdeque()
{
    _hasStraggler = false;
    _straggler = -1;

    if (a_deque.size() % 2 != 0) {
        _straggler = a_deque.back();
        _hasStraggler = true;
        a_deque.pop_back();
    }

    std::deque<std::pair<int,int> > pairs;
    for(size_t i = 0; i < a_deque.size(); i += 2) {
        if(a_deque[i] > a_deque[i + 1])
            pairs.push_back(std::make_pair(a_deque[i], a_deque[i + 1]));
        else
            pairs.push_back(std::make_pair(a_deque[i + 1], a_deque[i]));   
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
    std::deque<int> seq = jacobsthal((int)pend.size());//[3][5][11]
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
    a_deque = main_chain;
}