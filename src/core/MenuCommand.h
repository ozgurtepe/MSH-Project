#ifndef MENU_COMMAND_H
#define MENU_COMMAND_H

#include "Command.h"
#include "HomeFacade.h"

class MenuCommand : public Command {
public:
    MenuCommand(HomeFacade& facade, int option);
    virtual void execute();

private:
    HomeFacade& facade_;
    int option_;
};

#endif
