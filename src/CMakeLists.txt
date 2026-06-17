add_executable(parser_benchmark main.cpp data_loader.cpp engine.cpp)

target_compile_definitions(parser_benchmark PRIVATE DATA_ZONE_DIR="${CMAKE_SOURCE_DIR}/data")

add_dependencies(parser_benchmark generate_headers_i)

target_include_directories(parser_benchmark PRIVATE ${GENERATED_DIR})

target_compile_options(parser_benchmark PRIVATE -fsanitize=address,undefined -g)
target_link_options(parser_benchmark PRIVATE -fsanitize=address,undefined)