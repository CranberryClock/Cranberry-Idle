# CMakeLists.txt
cmake_minimum_required(VERSION 3.20)
project(IdleAutobattler CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- Using vcpkg with SFML 3.x ---
# vcpkg ships SFML 3.0.1, components are lowercase in SFML3.
find_package(SFML 3 CONFIG REQUIRED COMPONENTS System Window Graphics Audio)

add_executable(IdleAutobattler
        src/main.cpp
        src/Game.cpp
        src/Game.h
        src/Game.cpp
)
target_include_directories(IdleAutobattler PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_link_libraries(IdleAutobattler PRIVATE SFML::System SFML::Window SFML::Graphics SFML::Audio)

