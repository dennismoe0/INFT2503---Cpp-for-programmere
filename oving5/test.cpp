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
        cout << "boom" << endl;
    }
}; // Avslutt public?

int main() {
    { // Scope made
        // A pointer a, peker til det nye anonyme objektet
        unique_ptr<A> a(new A());
    }
    // Scope done
    cout << "scope ferdig da" << endl;
}