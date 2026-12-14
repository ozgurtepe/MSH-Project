#include "HomeFacade.h"
#include "Logger.h"
#include <iostream>
#include <sstream>

HomeFacade::HomeFacade() {
    logAction("HomeFacade initialized.");
}

HomeFacade::~HomeFacade() {
    logAction("HomeFacade destroyed.");
}

void HomeFacade::showMenu() const {
    std::cout << "\n=== MY SWEET HOME CONTROL PANEL ===" << std::endl;
    std::cout << "1. Devices & Lights Management" << std::endl;
    std::cout << "2. Home Modes (Normal / Evening / Party / Cinema)" << std::endl;
    std::cout << "3. System States (Normal / High Performance / Low Power / Sleep)" << std::endl;
    std::cout << "4. Security & Motion Simulation" << std::endl;
    std::cout << "5. Smoke & Gas Safety Simulation" << std::endl;
    std::cout << "6. Device Health & Fault Check" << std::endl;
    std::cout << "7. List All Devices Status" << std::endl;
    std::cout << "8. Run Scenario Step" << std::endl;
    std::cout << "9. View System Logs Info" << std::endl;
    std::cout << "10. Exit System" << std::endl;
    std::cout << "[P]revious State" << std::endl;
    std::cout << "Select an option: ";
}

void HomeFacade::handleMenuSelection(int option) {
    std::ostringstream oss;
    oss << "Menu option selected: " << option;
    logAction(oss.str());

    switch (option) {
        case 1:
            std::cout << "[1] Devices & Lights module placeholder." << std::endl;
            break;
        case 2:
            std::cout << "[2] Home Modes module placeholder." << std::endl;
            break;
        case 3:
            std::cout << "[3] System States module placeholder." << std::endl;
            break;
        case 4:
            std::cout << "[4] Security & Motion module placeholder." << std::endl;
            break;
        case 5:
            std::cout << "[5] Smoke & Gas safety module placeholder." << std::endl;
            break;
        case 6:
            std::cout << "[6] Device fault check module placeholder." << std::endl;
            break;
        case 7:
            std::cout << "[7] Device status list placeholder." << std::endl;
            break;
        case 8:
            std::cout << "[8] Scenario step execution placeholder." << std::endl;
            break;
        case 9:
            std::cout << "[9] Logs are recorded to msh_system.log." << std::endl;
            break;
        case 10:
            std::cout << "Exiting My Sweet Home..." << std::endl;
            break;
        default:
            std::cout << "Invalid option. Please try again." << std::endl;
            break;
    }
}

void HomeFacade::handlePreviousState() {
    logAction("Previous state [P] requested.");
    std::cout << "[P] Previous state rollback placeholder." << std::endl;
}

void HomeFacade::logAction(const std::string& actionText) {
    Logger::getInstance().log(actionText);
}
