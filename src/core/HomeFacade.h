#ifndef HOME_FACADE_H
#define HOME_FACADE_H

#include <string>

class HomeFacade {
public:
    HomeFacade();
    ~HomeFacade();

    void handleMenuSelection(int option);
    void handlePreviousState();
    void showMenu() const;

private:
    HomeFacade(const HomeFacade& other);
    HomeFacade& operator=(const HomeFacade& other);

    void logAction(const std::string& actionText);
};

#endif
