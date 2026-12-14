#include "MenuCommand.h"

MenuCommand::MenuCommand(HomeFacade& facade, int option)
    : facade_(facade), option_(option) {}

void MenuCommand::execute() {
    facade_.handleMenuSelection(option_);
}
