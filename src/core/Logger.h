#ifndef LOGGER_H
#define LOGGER_H

#include <fstream>
#include <string>

class Logger {
public:
    static Logger& getInstance();
    void open(const std::string& filePath);
    void close();
    void log(const std::string& message);
    bool isOpen() const;

private:
    Logger();
    ~Logger();
    Logger(const Logger& other);
    Logger& operator=(const Logger& other);

    std::ofstream fileStream_;
    std::string filePath_;
};

#endif
