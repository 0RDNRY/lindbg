#pragma once

#include <string>

class Command {
public:
    static bool execute(const std::string& command);
};