#include <iostream>
#include <stack>

int main ()
{
    std::stack<int> l;
    l.push(10);
    l.push(12);
    l.push(12);
    l.push(12);
    l.push(22);
    std::cout<< l.top() << std::endl;
    l.pop();
    std::cout<< l.top() << std::endl;
    std::cout << "Size of stack: " << l.size() << std::endl;
}