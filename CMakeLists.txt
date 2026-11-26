
cmake_minimum_required(VERSION 3.16)

project(RMUL2027Vision LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenCV REQUIRED COMPONENTS
    core
    imgproc
    imgcodecs
    highgui
    videoio
)

add_executable(vision_test
    apps/vision_test.cpp
)

target_link_libraries(vision_test
    PRIVATE ${OpenCV_LIBS}
)

target_include_directories(vision_test
    PRIVATE ${OpenCV_INCLUDE_DIRS}
)
