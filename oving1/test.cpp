//
// Created by Dennis Moe on 07/12/2026.
//
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::endl;

int main() {

    const char filename[] = "temps.txt";
    std::string line;

    std::ifstream file;
    file.open(filename);
    if (!file) {
        cout << "Error when opening file" << endl;
        exit(EXIT_FAILURE);
    }
    int number;
    int length = 5;
    double temperatures[length];

    for (int i = 0; i < length; i++) {
        std::getline(file,line);
        temperatures[i] = std::stod(line);
        std::cout << line << " added to array." << "\n";
    }

    for (int i = 0; i < length; i++) {
        std::cout << temperatures[i] << std::endl;
    }



    return 0;
}