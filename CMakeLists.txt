cmake_minimum_required(VERSION 4.3)
project(AdventOfCode)

set(CMAKE_CXX_STANDARD 17)

file(GLOB PUZZLES CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/Day-*/puzzle-*.cpp")

foreach(src ${PUZZLES})
    get_filename_component(day_dir ${src} DIRECTORY)   # .../Day-1
    get_filename_component(day ${day_dir} NAME)        # Day-1
    get_filename_component(part ${src} NAME_WE)        # puzzle-1
    set(target ${day}_${part})                         # Day-1_puzzle-1

    add_executable(${target} ${src})
    # Lets each puzzle find the input file in its own Day folder
    target_compile_definitions(${target} PRIVATE INPUT_DIR="${day_dir}/")
endforeach()