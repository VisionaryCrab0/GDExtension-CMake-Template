cmake_minimum_required(VERSION 3.10)

project(cpp-native LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

set(CMAKE_INSTALL_PREFIX ${CMAKE_CURRENT_SOURCE_DIR} CACHE PATH "Directory to deploy to" FORCE)
set(DEPENDENCIES_PATH Dependencies)

add_subdirectory(${DEPENDENCIES_PATH}/godot-cpp)
add_subdirectory(Sources)

add_library(${PROJECT_NAME} SHARED)

target_include_directories(${PROJECT_NAME} PUBLIC
"${CMAKE_CURRENT_SOURCE_DIR}/Sources/"
)


target_sources(${PROJECT_NAME} PRIVATE
	Sources/register_types.cpp
	Sources/register_types.h
	)


set_target_properties(${PROJECT_NAME} PROPERTIES
					  OUTPUT_NAME   ${PROJECT_NAME}.$<LOWER_CASE:$<PLATFORM_ID>>.$<LOWER_CASE:$<CONFIG>>
					   )

target_link_libraries(${PROJECT_NAME} PUBLIC godot::cpp example)

include(GNUInstallDirs)
install(TARGETS ${PROJECT_NAME} DESTINATION Binaries)
install(
	FILES
		${CMAKE_CURRENT_SOURCE_DIR}/Sources/.gdignore

	DESTINATION
		${CMAKE_CURRENT_SOURCE_DIR}/build
		
)

install(
	FILES
		${CMAKE_CURRENT_SOURCE_DIR}/Sources/.gdignore

	DESTINATION
		${CMAKE_CURRENT_SOURCE_DIR}/Binaries
		
)
