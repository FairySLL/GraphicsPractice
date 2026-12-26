cmake_minimum_required(VERSION 4.2)
project(LearnOpengl)

set(CMAKE_CXX_STANDARD 20)



find_package(OpenGL REQUIRED)
find_package(glfw3 CONFIG REQUIRED)
find_package(assimp CONFIG REQUIRED)

add_executable(LearnOpengl main.cpp src/glad.c
        shader.cpp
        shader.h
        image.h
        camera.h
        mesh.h
        Mesh.cpp
        Mesh.h
        Model.cpp
        Model.h
)

target_compile_definitions(LearnOpengl PRIVATE
RESOURCES_DIR="${CMAKE_SOURCE_DIR}/resources/")


target_include_directories(LearnOpengl PRIVATE include)

target_link_libraries(LearnOpengl PRIVATE
    OpenGL::GL
    glfw
        assimp::assimp
        ${CMAKE_DL_LIBS}
    )

