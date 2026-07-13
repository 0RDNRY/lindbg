#include "debugger.hpp"
#include "registers.hpp"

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
    }
}

void Debugger::command_loop()
{
    while (true) {

        std::string command;

        std::cout << "(lindbg) ";

        std::getline(std::cin, command);

        if (command == "quit")
            break;

        if (command == "regs") {

            auto regs = Registers::read(m_pid);

            std::cout << std::hex;

            std::cout << "RIP : 0x" << regs.rip << '\n';
            std::cout << "RSP : 0x" << regs.rsp << '\n';
            std::cout << "RBP : 0x" << regs.rbp << '\n';
            std::cout << "RAX : 0x" << regs.rax << '\n';
            std::cout << "RBX : 0x" << regs.rbx << '\n';
            std::cout << "RCX : 0x" << regs.rcx << '\n';
            std::cout << "RDX : 0x" << regs.rdx << '\n';

            std::cout << std::dec;

            continue;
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