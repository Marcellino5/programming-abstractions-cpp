cmake_minimum_required(VERSION 3.21)
project(programming-abstractions-cpp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# --- adjust this path if your Qt is elsewhere ---
set(CMAKE_PREFIX_PATH "D:/Qt/6.12.0/mingw_64" CACHE PATH "Path to the Qt 6 mingw_64 kit")
set(SPL_DIR "${CMAKE_CURRENT_SOURCE_DIR}/StanfordCPPLib-Qt/Library")

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets Network Multimedia)
find_package(Threads REQUIRED)

file(WRITE "${SPL_DIR}/private/build.h"
        "#ifndef SPL_BUILD_H\n#define SPL_BUILD_H\n#define SPL_VERSION \"2025.2\"\n#define SPL_BUILD_DATE \"cmake-build\"\n#define SPL_BUILD_USER \"$ENV{USERNAME}\"\n#endif\n")

find_program(QTPATHS6 qtpaths6 HINTS "${CMAKE_PREFIX_PATH}/bin")
if (QTPATHS6)
    execute_process(COMMAND "${QTPATHS6}" --writable-path GenericDataLocation
            OUTPUT_VARIABLE USER_DATA_DIR OUTPUT_STRIP_TRAILING_WHITESPACE)
    file(COPY "${SPL_DIR}/resources" DESTINATION "${USER_DATA_DIR}/cs106")
endif ()

file(GLOB SPL_SOURCES CONFIGURE_DEPENDS
        "${SPL_DIR}/collections/*.cpp" "${SPL_DIR}/console/*.cpp"
        "${SPL_DIR}/graphics/*.cpp"   "${SPL_DIR}/io/*.cpp"
        "${SPL_DIR}/private/*.cpp"    "${SPL_DIR}/system/*.cpp"
        "${SPL_DIR}/testing/*.cpp"    "${SPL_DIR}/util/*.cpp")

add_library(StanfordLib STATIC ${SPL_SOURCES} "${SPL_DIR}/images.qrc")
target_include_directories(StanfordLib PUBLIC
        "${SPL_DIR}" "${SPL_DIR}/collections" "${SPL_DIR}/console"
        "${SPL_DIR}/graphics" "${SPL_DIR}/io" "${SPL_DIR}/private"
        "${SPL_DIR}/system" "${SPL_DIR}/testing" "${SPL_DIR}/util")
target_link_libraries(StanfordLib PUBLIC
        Qt6::Core Qt6::Gui Qt6::Widgets Qt6::Network Qt6::Multimedia Threads::Threads)

file(GLOB_RECURSE EXERCISES CONFIGURE_DEPENDS
        RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}" "chapter*/*.cpp")
foreach (src ${EXERCISES})
    get_filename_component(dir "${src}" DIRECTORY)
    string(REPLACE "/" "_" dir "${dir}")
    get_filename_component(base "${src}" NAME_WE)
    set(target "${dir}_${base}")
    add_executable(${target} "${src}"
            chapter3/endswith.h)

    target_compile_definitions(${target} PRIVATE main=qMain qMain=studentMain)
    target_link_libraries(${target} PRIVATE StanfordLib)
endforeach ()