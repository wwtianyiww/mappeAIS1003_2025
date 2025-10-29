cmake_minimum_required(VERSION 4.0)
project(Mappe)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
include(FetchContent)

set(THREEPP_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

fetchcontent_declare(threepp
        GIT_REPOSITORY https://github.com/markaren/threepp.git
        )

fetchcontent_makeavailable(threepp)

add_executable(Mappe main.cpp
        include/scene.hpp
        include/game.hpp
        src/game.cpp
        src/scene.cpp
        include/vehicle.hpp
        src/vehicle.cpp
        include/vehicleController.hpp
        src/vehicleController.cpp
        include/gameObject.hpp
        src/gameObject.cpp
        src/transform.cpp
        include/transform.hpp
        src/renderer.cpp
        include/renderer.hpp
        src/inputHandler.cpp
        include/inputHandler.hpp
        src/collisionDetectore.cpp
        include/collisionDetectore.hpp)


target_link_libraries(Mappe PUBLIC threepp::threepp)

add_subdirectory(src)
add_subdirectory(include)
