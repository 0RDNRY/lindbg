#include <iostream>
#include <string>

#include "debugger.hpp"

int main(int argc, char* argv[]) {

    if (argc < 2) {

        std::cerr << "Usage: lindbg <program>\n";

        return 1;

    }

    Debugger debugger;

    debugger.run(argv[1]);

    return 0;

}