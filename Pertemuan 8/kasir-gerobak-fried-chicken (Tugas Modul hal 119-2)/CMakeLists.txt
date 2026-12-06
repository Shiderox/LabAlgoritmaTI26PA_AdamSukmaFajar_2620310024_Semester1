cmake_minimum_required(VERSION 3.16)
project(KasirGerobakFriedChicken LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

add_executable(kasir_konsol console/main_konsol.cpp src/kasir.cpp)
target_include_directories(kasir_konsol PRIVATE src)

find_package(Qt6 COMPONENTS Widgets WebEngineWidgets QUIET)

if(Qt6_FOUND)
    set(SUMBER_GUI
        src/main.cpp
        src/mainwindow.cpp
        src/mainwindow.h
        src/halaman.cpp
        src/halaman.h
        src/kasir.cpp
        src/kasir.h
        resources.qrc
    )
    if(WIN32)
        list(APPEND SUMBER_GUI resources/app.rc)
        set_source_files_properties(resources/app.rc PROPERTIES OBJECT_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/resources/app.ico)
    endif()

    add_executable(kasir_gui ${SUMBER_GUI})
    target_include_directories(kasir_gui PRIVATE src)
    target_link_libraries(kasir_gui PRIVATE Qt6::Widgets Qt6::WebEngineWidgets)
    set_target_properties(kasir_gui PROPERTIES WIN32_EXECUTABLE ON)
else()
    message(WARNING "Qt6 (Widgets, WebEngineWidgets) tidak ditemukan. Hanya versi konsol yang dibuat.")
endif()
