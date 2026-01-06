//
// Created by PravinMore on 06/01/2026.
//

#include <expected>
#include <iostream>
#include <string>

using DivisionResult =
  std::expected<int, std::string>;

DivisionResult Divide(int a, int b) {
    if (b == 0) {
        return std::unexpected(
          "Cannot divide by zero"
        );
    }
    return a / b;
}

int main() {
    int Result{Divide(10, 0).value_or(1)};
    std::cout << "Using Value: " << Result;
}