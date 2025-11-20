#ifndef IO_UTILS_H
#define IO_UTILS_H

#include <string>

namespace io_utils {

void print_welcome();
int read_int(const std::string &prompt);
void print_result(const std::string &label, double value);

} // namespace io_utils

#endif // IO_UTILS_H

