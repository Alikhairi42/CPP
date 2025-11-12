#include <iostream>
class ali 
{
    private:
        int a;
        int b;
    public:
        ali(int k,int l) : a(k), b(l)
        {

        }
        ali operator +(ali &l)
        {
            ali tmp(0,0);
            tmp.a = a + l.a;
            tmp.b = b + l.b;
            return(tmp);
        }
        int get()
        {
            return(a);
        }
};
int main ()
{
    ali obj1(1,3), obj2(3,5), resulth(0,0);
    resulth = obj1 + obj2;
    std::cout << resulth.get() <<std::endl; 

}