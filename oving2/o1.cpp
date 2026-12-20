//
// Created by Dennis Moe on 12/12/2026.
//
#include <iostream>

using std::cout;

int main() {
    int i = 3;
    int j = 5;
    int *p = &i;
    int *q = &j;

    cout << i << "   " << &i << "\n";
    cout << j << "   " << &j << "\n";
    cout << p << "   " << &p << "\n";
    cout << q << "   " << &q << "\n";



}