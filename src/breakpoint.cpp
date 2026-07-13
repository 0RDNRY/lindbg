#include "breakpoint.hpp"

Breakpoint::Breakpoint(pid_t pid, std::intptr_t addr)
    : m_pid(pid),
      m_addr(addr) {}

void Breakpoint::enable() {

}

void Breakpoint::disable() {

}