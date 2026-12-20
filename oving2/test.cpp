//
// Created by Dennis Moe on 13/12/2026.
//
#include <iostream>
using std::cout;
int main() {
    const char* text = "Et eksempel";
    const char* start = text;
    cout << *text << std::endl;

    while (*text != '\0') {
        text++;
    }
    int length = text - start;
    cout << &text << std::endl;
    cout << &start << std::endl;

    cout << "Tekstlengden er lik " << length << std::endl;
}