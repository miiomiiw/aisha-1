#pragma once
#include <iostream>

class Form {
public:
    static void GetForm(){
        std::string name, email;
        std::cout << "enter your name: " ; std::cin >> name;
        std::cout << "enter your email: " ; std::cin >> email;
        std::cout << "\n";
        std::cout << " your name: " << name << "\nyour email: " << email;

    }

};