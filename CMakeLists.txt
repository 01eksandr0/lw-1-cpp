cmake_minimum_required(VERSION 3.16)
project(lw1_text LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(TextModel STATIC
    cpp/TextModelLib/TextString.cpp
    cpp/TextModelLib/TextContainer.cpp
)
target_include_directories(TextModel PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/cpp/TextModelLib"
)

add_executable(TextDemo cpp/TextDemo/main.cpp)
target_link_libraries(TextDemo PRIVATE TextModel)
