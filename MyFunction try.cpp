//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>
#include <stdexcept>

void MyFunction() {
    try {
        throw std::runtime_error { "Oops!" };
    } catch (std::runtime_error& e) {
        std::cout << "Error: " << e.what();
    }
}

int main() {
    MyFunction();
}