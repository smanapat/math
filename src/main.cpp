#include <iostream>
#include "math_utils.h"
#include "io_utils.h"

int main() {
    io_utils::print_welcome();
jvjmfv
    int a = io_utils::read_int("Enter first integer: ");
    int b = io_utils::read_int("Enter second integer: ");

    // Use functions from math_utils
    int sum = math_utils::add(a, b);
    int diff = math_utils::subtract(a, b);
    int prod = math_utils::multiply(a, b);

    io_utils::print_result("Sum: ", sum);
    io_utils::print_result("Difference: ", diff);
    io_utils::print_result("Product: ", prod);

    try {
        double quot = math_utils::divide(a, b);
        io_utils::print_result("Quotient: ", quot);
    } catch (const std::exception &ex) {
        std::cout << "Error: " << ex.what() << "\n";
    }

    return 0;
}

