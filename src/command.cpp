#include "command.hpp"

#include <iostream>

bool Command::execute(const std::string& command)
{
    if (command == "quit") {
        return false;
    }

    std::cout << "Unknown command: "
              << command
              << '\n';

    return true;
}