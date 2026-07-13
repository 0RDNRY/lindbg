#pragma once

#include <string>
#include <sys/types.h>

class Debugger {
public:
    Debugger();

    void run(const std::string& program);

private:
    pid_t m_pid{};

    void launch(const std::string& program);
    void wait_for_signal();
    void command_loop();
};