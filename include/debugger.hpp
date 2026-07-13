#pragma once

#include <string>
#include <sys/types.h>

class Debugger {
public:
    Debugger();

    void run(const std::string& program);

private:
    pid_t m_pid{};
};