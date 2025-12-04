add_executable(example_test)

target_sources(example_test PRIVATE
    GDExampleTest.cpp
)

target_link_libraries(example_test PUBLIC
    example
    gmock_main
)
