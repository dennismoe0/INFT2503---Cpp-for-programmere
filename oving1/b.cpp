//
// Created by Dennis Moe on 07/12/2026.
//

#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>

void read_temperatures(double temperatures[], int length);

const int length = 5;


int main() {
    double temperatures[length];
    read_temperatures(temperatures, length);

    int underTen = 0;
    int betweenTenTwenty = 0;
    int overTwenty = 0;

    for (double temp : temperatures) {
        if (temp < 10) {
            underTen++;
        } else if (temp >= 10 && temp <= 20) {
            betweenTenTwenty++;
        } else if (temp > 20) {
            overTwenty++;
        } else {
            std::cout << "Invalid temp inputted." << std::endl;
        }
    }
    std::cout << "Temps under 10: " << underTen << std::endl;
    std::cout << "Temps between 10 and 20: " << betweenTenTwenty << std::endl;
    std::cout << "Temps above 20: " << overTwenty << std::endl;
    return 0;
}

/**
 * Reads temperatures from a temps.txt file in the same folder.
 * Hardcoded paths.
 *
 * @param temperatures array of temps to be added to size 'length'.
 * @param length length of array, so numbers to add or try to add.
 */
void read_temperatures(double temperatures[], int length) {
    const char filename[] = "temps.txt";
    std::string line;

    std::ifstream file;
    file.open(filename);
    if (!file) {
        std::cout << "Error when opening file" << std::endl;
        std::exit(EXIT_FAILURE);
    }
    int i = 0;
    while (std::getline(file, line)) {
        if (i == length) {
            break;
        }
        temperatures[i] = std::stod(line);
        std::cout << line << " added to array." << "\n";
        i++;
    }
    file.close();
}
