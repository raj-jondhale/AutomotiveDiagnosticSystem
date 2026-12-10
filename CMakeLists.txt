
cmake_minimum_required(VERSION 3.20)

project(AutomotiveDiagnosticSystem
    VERSION 1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(AutomotiveDiagnosticSystem
    src/main.cpp
    src/Vehicle.cpp
    src/VehicleManager.cpp
    src/DiagnosticLog.cpp
    src/DiagnosticReport.cpp
)

target_include_directories(AutomotiveDiagnosticSystem
    PRIVATE include
)
