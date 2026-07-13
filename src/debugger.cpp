#include "debugger.hpp"

#include <iostream>
#include <string>

#include <sys/ptrace.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

Debugger::Debugger() = default;

void Debugger::run(const std::string& program) {

    m_pid = fork();

    if (m_pid == 0) {

        ptrace(PTRACE_TRACEME, 0, nullptr, nullptr);

        execl(program.c_str(), program.c_str(), nullptr);

        perror("execl");

    } else if (m_pid > 0) {

        std::cout << "Child PID: " << m_pid << '\n';

        int status;

        waitpid(m_pid, &status, 0);

        if (WIFSTOPPED(status)) {

            std::cout << "Debugger attached!\n";

            while (true) {

                std::string command;

                std::cout << "(lindbg) ";

                std::getline(std::cin, command);

                if (command == "quit") {
                    break;
                }

                if (command == "continue" || command == "c") {

                    ptrace(PTRACE_CONT, m_pid, nullptr, nullptr);

                    waitpid(m_pid, &status, 0);

                    if (WIFEXITED(status)) {

                        std::cout << "Program exited with code "
                                  << WEXITSTATUS(status)
                                  << '\n';

                        break;
                    }

                    if (WIFSTOPPED(status)) {

                        std::cout << "Program stopped.\n";

                    }

                    continue;
                }

                std::cout << "Unknown command.\n";

            }

        }

    } else {

        perror("fork");

    }

}