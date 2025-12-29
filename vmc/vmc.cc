#include "vmc/vmc.h"
#include <ctime>
#include <iostream>

namespace vmc {

void print_localtime() {
  std::time_t result = std::time(nullptr);
  std::cout << std::asctime(std::localtime(&result));
}

} // namespace vmc