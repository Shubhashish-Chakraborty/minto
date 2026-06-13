#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> working_commands = {
  "",
  "pwd",
  "exit",
  "clear",
  "help"
};

int main() {
  std::string USER_INPUT;
  while (true) {
    std::cout << "minto >> ";
    std::getline(std::cin, USER_INPUT);

    // if the command is not in the working_command vector
    if (std::find(working_commands.begin(), working_commands.end(), USER_INPUT) == working_commands.end()) {
      std::cout << "errr: command not found: " << USER_INPUT << "\n";
      std::cout << "\n";
    } else { // Working Commands!
      if (USER_INPUT == "clear") {
        std::cout << "\033[2J\033[1;1H";
      } else if (USER_INPUT == "exit") {
        std::cout << "bye \n";
        break;
      } else if (USER_INPUT == "help") {
        std::cout << "Available Commands:";
        for (std::string command: working_commands) {
          std::cout << command << "\n";
        }
        std::cout << "\n";
      } else if (USER_INPUT == "pwd") { // minto's own file system
        std::cout << "/Users/root \n \n";
      }

    }
  }
  return 0;
}