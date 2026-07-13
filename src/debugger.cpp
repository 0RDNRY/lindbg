#include "debugger.hpp"

#include <iostream>

#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

Debugger::Debugger() = default;

void Debugger::run(const std::string& program) {

    m_pid = fork();

    if (m_pid == 0) {

        execl(program.c_str(), program.c_str(), nullptr);

        perror("execl");

    } else if (m_pid > 0) {

        std::cout << "Child PID: " << m_pid << '\n';

        int status;

        waitpid(m_pid, &status, 0);

        std::cout << "Child exited.\n";

    } else {

        perror("fork");

    }

}