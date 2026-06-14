#include <iostream>
#include <string>
#include <vector>
#if defined(_WIN32)
    #include <direct.h>
    #define getcwd _getcwd
#else
    #include <unistd.h>   // POSIX header for getcwd
#endif

std::vector<std::string> working_commands = {
  "",
  "pwd",
  "exit",
  "clear",
  "cls",
  "help"
};

int main() {
  std::cout << "Available Commands:";
  for (std::string command: working_commands) {
    std::cout << command << "\n";
  }
  std::cout << "\n";

  std::string USER_INPUT;
  while (true) {
    std::cout << "minto >> ";
    std::getline(std::cin, USER_INPUT);

    // if the command is not in the working_command vector
    if (std::find(working_commands.begin(), working_commands.end(), USER_INPUT) == working_commands.end()) {
      std::cout << "errr: command not found: " << USER_INPUT << "\n";
      std::cout << "\n";
    } else { // Working Commands!
        if (USER_INPUT == "clear" || USER_INPUT == "cls") {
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
        } else if (USER_INPUT == "pwd") { // actual current os file system
          char buffer[1024];
          if (getcwd(buffer, sizeof(buffer)) != nullptr) {
            std::cout << buffer << '\n';
          }
        }
    }
  }
  return 0;
}