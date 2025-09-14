cmake_minimum_required(VERSION 3.15)
project(example)

set(CMAKE_C_STANDARD 11)
add_executable(${PROJECT_NAME} src/unity.c)

if (EMSCRIPTEN)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -s USE_GLFW=3 -s ASSERTIONS=1 -s WASM=1 -s ASYNCIFY -s GL_ENABLE_GET_PROC_ADDRESS=1 --shell-file ../src/minshell.html --preload-file ../assets")
    set(CMAKE_EXECUTABLE_SUFFIX ".html")
endif ()

if (APPLE)
    target_link_libraries(${PROJECT_NAME} "-framework IOKit")
    target_link_libraries(${PROJECT_NAME} "-framework Cocoa")
    target_link_libraries(${PROJECT_NAME} "-framework OpenGL")
endif()

add_subdirectory(vendor/raylib)
target_link_libraries(${PROJECT_NAME} raylib)