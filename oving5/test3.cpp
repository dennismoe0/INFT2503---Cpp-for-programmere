//
// Created by Dennis Moe on 13/12/2026.
//
#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Ny ferdig da" << endl;
    }
    ~A() {
        cout << "Ny sletta da" << endl;
    }
}; // Avslutt public?

int main() {
    auto a = make_unique<A>();
    // same as: unique_ptr<A> a(new A());
    a = make_unique<A>();
    a = nullptr;
    a = make_unique<A>();
}