cmake_minimum_required(VERSION 3.16)
project(MatrixCalculator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)   # memproses Q_OBJECT
set(CMAKE_AUTORCC ON)   # memasukkan HTML ke dalam .exe lewat resources.qrc

find_package(Qt6 REQUIRED COMPONENTS Widgets WebEngineWidgets WebChannel)

# Aplikasi dengan tampilan HTML
add_executable(MatrixCalculator WIN32
    main.cpp
    operasi_matrix.h
    resources.qrc
    MatrixCalculator.rc

)

target_link_libraries(MatrixCalculator PRIVATE
    Qt6::Widgets
    Qt6::WebEngineWidgets
    Qt6::WebChannel
)

# Versi konsol (tanpa Qt)
add_executable(MatrixConsole main_console.cpp operasi_matrix.h)
