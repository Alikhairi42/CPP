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