//
// Created by Dennis Moe on 13/12/2026.
//

#include <iostream>
#include <memory>
using namespace std;

int main() {
    // p1 is an int*, pointing to the number 2 on the heap
    unique_ptr<int> p1(new int(2));
    // points to nothing, nullptr
    unique_ptr<int> p2;
    
    //p2 = p1  ,error, ikke lov med unique_ptr
    p2 = std::move(p1); // Move pointer from p1 to p2
    // p1 is now nullptr
    // overført

    if (!p1) {
        cout << "p1 inneholder nullptr" << endl;
        cout << p1.get() << " " << &p1 << endl;
    }
    if (p2) {
        cout << "p2 har adressen " << p2.get() << " som innehlder tallet: " << *p2 << endl;
    }
}
