#include "registers.hpp"

#include <sys/ptrace.h>

user_regs_struct Registers::read(pid_t pid)
{
    user_regs_struct regs{};

    ptrace(PTRACE_GETREGS, pid, nullptr, &regs);

    return regs;
}