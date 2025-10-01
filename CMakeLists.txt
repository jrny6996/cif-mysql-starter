cmake_minimum_required(VERSION 3.20)
project(MyShellApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Widgets REQUIRED)

add_executable(myapp main.cxx)

target_link_libraries(myapp Qt6::Widgets)
