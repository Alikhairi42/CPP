#include <iostream> 
using namespace std; 

#include <iostream>
class FixedArray {
private:
    int arr[5];
public:
    FixedArray() { for(int i=0;i<5;i++) arr[i]=i; }

    // overload dyal []
    int& operator[](int index) {
        return arr[index];
    }
};

int main() {
    FixedArray f;
    f[2] = 10;  // katbdel value f index 2
    std::cout << f[2] << std::endl; // 10
}
