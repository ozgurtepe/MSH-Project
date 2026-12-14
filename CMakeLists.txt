cmake_minimum_required(VERSION 3.10)
project(dev3_security_test CXX)

set(CMAKE_CXX_STANDARD 98)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(dev3_test
    main.cpp
    Alarm.cpp
    FailureNotifier.cpp
    SecurityHandler.cpp
)