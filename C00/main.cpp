#include <iostream>
#include <string>
#include <iostream>
using namespace std;

class Person {
public:
    static int count; // shared variable

    Person() {
        count++; // kull ma tsna3 object, zid 1
        cout << "Object created, count = " << count << endl;
    }
};

// initialization dyal static member
int Person::count = 0;

int main() {
    Person p1; // Object 1
    Person p2; // Object 2
    Person p3; // Object 3
}
