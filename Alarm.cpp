#include "Alarm.h"
#include <iostream>

// Statik degiskeni mutlaka .cpp dosyasinda baslatmak gerekir (C++98 kurali)
Alarm* Alarm::instance = 0;

Alarm::Alarm() : active(false) {
}

Alarm::Alarm(const Alarm& other) : active(other.active) {
}

Alarm& Alarm::operator=(const Alarm& other) {
    if (this != &other) {
        active = other.active;
    }
    return *this;
}

Alarm* Alarm::getInstance() {
    if (instance == 0) {
        instance = new Alarm();
    }
    return instance;
}

void Alarm::activate(const std::string& reason) {
    active = true;
    std::cout << "[ALARM] ON (" << reason << ")" << std::endl;
}

void Alarm::deactivate() {
    active = false;
    std::cout << "[ALARM] OFF" << std::endl;
}

bool Alarm::isActive() const {
    return active;
}