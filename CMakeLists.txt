cmake_minimum_required(VERSION 3.16)

project(AttendanceSystem VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 1. Find Qt components.
# We add 'Sql' here because it's the easiest way to handle databases in Qt.
find_package(Qt6 REQUIRED COMPONENTS Widgets Sql)

# 2. Define your source files.
# Since your code is currently all in one file, we only need main.cpp.
set(PROJECT_SOURCES
    main.cpp
)

# 3. Create the executable
qt_add_executable(AttendanceSystem
    ${PROJECT_SOURCES}
)

# 4. Link the libraries.
# We link Widgets for the UI and sqlite3 for your database code.
target_link_libraries(AttendanceSystem PRIVATE
    Qt6::Widgets
    Qt6::Sql
    sqlite3
)

# 5. Application properties (Standard for Windows/macOS)
set_target_properties(AttendanceSystem PROPERTIES
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS AttendanceSystem
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
