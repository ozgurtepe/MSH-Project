#include "core/Logger.h"
#include "core/HomeFacade.h"
#include "core/MenuCommand.h"
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <string>

int main() {
    Logger::getInstance().open("msh_system.log");
    HomeFacade facade;

    std::string input;
    while (true) {
        facade.showMenu();
        if (!(std::cin >> input)) {
            break;
        }

        if (input == "P" || input == "p") {
            facade.handlePreviousState();
            continue;
        }

        bool isNumber = !input.empty();
        for (std::size_t i = 0; i < input.size(); ++i) {
            if (!std::isdigit(static_cast<unsigned char>(input[i]))) {
                isNumber = false;
                break;
            }
        }

        if (!isNumber) {
            std::cout << "Invalid input. Enter 1-10 or P." << std::endl;
            continue;
        }

        int option = std::atoi(input.c_str());
        MenuCommand cmd(facade, option);
        cmd.execute();

        if (option == 10) {
            break;
        }
    }

    Logger::getInstance().close();
    return 0;
}
