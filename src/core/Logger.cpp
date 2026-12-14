#include "Logger.h"
#include <ctime>
#include <iostream>

Logger& Logger::getInstance() {
    static Logger instance;
    return instance;
}

Logger::Logger() : filePath_("msh_system.log") {}

Logger::~Logger() {
    close();
}

void Logger::open(const std::string& filePath) {
    if (fileStream_.is_open()) {
        fileStream_.close();
    }
    filePath_ = filePath;
    fileStream_.open(filePath_.c_str(), std::ios::out | std::ios::app);
    if (fileStream_.is_open()) {
        log("Session started.");
    } else {
        std::cerr << "Warning: Could not open log file: " << filePath_ << std::endl;
    }
}

void Logger::close() {
    if (fileStream_.is_open()) {
        log("Session ended.");
        fileStream_.close();
    }
}

void Logger::log(const std::string& message) {
    if (!fileStream_.is_open()) {
        return;
    }
    std::time_t now = std::time(0);
    std::tm* localTm = std::localtime(&now);
    char timeBuf[32];
    timeBuf[0] = '\0';
    if (localTm != 0) {
        std::strftime(timeBuf, sizeof(timeBuf), "%Y-%m-%d %H:%M:%S", localTm);
    }
    fileStream_ << "[" << timeBuf << "] " << message << std::endl;
    fileStream_.flush();
}

bool Logger::isOpen() const {
    return fileStream_.is_open();
}
