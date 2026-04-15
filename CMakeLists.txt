cmake_minimum_required(VERSION 4.0)
project(wheels)

set(CMAKE_CXX_STANDARD 20)


add_executable(wheels basic_bases/basic_wheel_bases.cpp
        include/trigomon.h
        src/trigonom.cpp
        src/wheel_math.cpp
        include/wheel_math.h
        src/universal_wheel_base.cpp
        include/universal_wheel_base.h
        include/degrees.h
)
