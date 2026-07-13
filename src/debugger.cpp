#include "debugger.hpp"

#include <iostream>
#include <string>

#include <sys/ptrace.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

Debugger::Debugger() = default;

void Debugger::run(const std::string& program)
{
    launch(program);
    wait_for_signal();
    command_loop();
}

void Debugger::launch(const std::string& program)
{
    m_pid = fork();

    if (m_pid == 0) {

        ptrace(PTRACE_TRACEME, 0, nullptr, nullptr);

        execl(program.c_str(), program.c_str(), nullptr);

        perror("execl");
    }
    else if (m_pid < 0) {

        perror("fork");
    }
}

void Debugger::wait_for_signal()
{
    int status;

    waitpid(m_pid, &status, 0);

    if (WIFSTOPPED(status)) {

        std::cout << "Debugger attached!\n";

    } else if (WIFEXITED(status)) {

        std::cout << "Program exited.\n";

    }
}

void Debugger::command_loop()
{
    while (true) {

        std::string command;

        std::cout << "(lindbg) ";

        std::getline(std::cin, command);

        if (command == "quit") {
            break;
        }

        if (command == "continue" || command == "c") {

            int status;

            ptrace(PTRACE_CONT, m_pid, nullptr, nullptr);

            waitpid(m_pid, &status, 0);

            if (WIFEXITED(status)) {

                std::cout << "Program exited.\n";

                break;
            }

            continue;
        }

        std::cout << "Unknown command.\n";
    }
}