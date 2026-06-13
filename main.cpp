#include <iostream>
#include <string>

int main() {
  std::string USER_INPUT;
  while (true) {
    std::cout << "minto >> ";
    std::getline(std::cin, USER_INPUT);
    if (USER_INPUT == "exit") {
      break;
    } else if (USER_INPUT == "clear") {
      std::cout << "\033[2J\033[1;1H"; 
    }
  }
  return 0;
}