#pragma once

#include <sys/user.h>
#include <sys/types.h>

class Registers {
public:
    static user_regs_struct read(pid_t pid);
};