project(example CXX)

set(SOURCES_BATTLE	
    Example.hpp
	Example.cpp
    GDExample.hpp
    GDExample.cpp
)

add_library(${PROJECT_NAME} STATIC ${SOURCES_BATTLE})

target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(${PROJECT_NAME} godot-cpp)