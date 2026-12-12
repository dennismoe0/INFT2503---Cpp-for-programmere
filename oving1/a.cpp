//
// Created by Dennis Moe on 06/12/2026.
//
#include <iostream>

int main() {
    const int length = 5;
    double temp = 0;

    int underTen = 0;
    int betweenTenTwenty = 0;
    int overTwenty = 0;


    std::cout << "DU skal skrive inn 5 temperaturer." << std::endl;
    for (int i = 0; i < length; i ++) {
        std::cin >> temp;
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