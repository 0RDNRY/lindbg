#pragma once

#include <cstdint>
#include <sys/types.h>

class Breakpoint {
public:
    Breakpoint(pid_t pid, std::intptr_t addr);

    void enable();
    void disable();

private:
    pid_t m_pid;
    std::intptr_t m_addr;

    bool m_enabled{false};

    long m_saved_data{};
};