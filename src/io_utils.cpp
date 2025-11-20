#include "io_utils.h"
#include <iostream>

namespace io_utils {

void print_welcome() {
    std::cout << "=== Simple C++ Calculator ===\n";
}

int read_int(const std::string &prompt) {
    int value{};
    std::cout << prompt;
    std::cin >> value;
    return value;
}

void print_result(const std::string &label, double value) {
    std::cout << label << value << "\n";
}

} // namespace io_utils

