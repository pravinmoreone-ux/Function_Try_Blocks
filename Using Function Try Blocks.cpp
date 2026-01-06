//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>
#include<stdexcept>

void MyFunction() try {
    throw std::runtime_error{"oops ! Not implemented"};
} catch (std::exception& e) {
    std::cout << e.what();;
}

int main() {
    MyFunction();
}