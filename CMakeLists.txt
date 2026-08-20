cmake_minimum_required(VERSION 3.14)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
project(slidingPuzzle)

include(FetchContent)
FetchContent_Declare(
        malena
        GIT_REPOSITORY https://github.com/daversmith/Malena.git
        GIT_TAG "v0.3.4"
)
FetchContent_MakeAvailable(malena)

add_executable(${PROJECT_NAME}
        main.cpp
        State.cpp
        State.h
        Solver.cpp
        Solver.h
        PuzzleApp.cpp
        PuzzleApp.h
        Step.cpp
        Step.h
        PuzzleGenerator.cpp
        PuzzleGenerator.h
)

target_include_directories(${PROJECT_NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(${PROJECT_NAME} PRIVATE Malena::Malena)