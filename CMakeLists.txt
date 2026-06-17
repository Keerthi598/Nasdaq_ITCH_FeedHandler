cmake_minimum_required(VERSION 3.20)
project(LowLatencyParserEngine CXX)

set(CMAKE_CXX_STANDARD 20)

set(VENV_PYTHON "${CMAKE_CURRENT_SOURCE_DIR}/generator/.venv/bin/python")
set(GENERATED_DIR "${CMAKE_CURRENT_SOURCE_DIR}/generated")
set(GENERATED_HEADER_ITCH "${GENERATED_DIR}/itch_50_protocol.hpp")


add_custom_command(
    OUTPUT ${GENERATED_HEADER_ITCH}
    COMMAND ${VENV_PYTHON} ${CMAKE_CURRENT_SOURCE_DIR}/generator/codec_itch50_gen.py
        --input ${CMAKE_CURRENT_SOURCE_DIR}/schema/itch_5_0.yaml
        --output ${GENERATED_HEADER_ITCH}
    DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/schema/itch_5_0.yaml
            ${CMAKE_CURRENT_SOURCE_DIR}/generator/codec_itch50_gen.py
    COMMENT "Auto-generating optimized ITCH binary protocol headers using .venv..."
)

add_custom_target(generate_headers_i DEPENDS ${GENERATED_HEADER_ITCH})

add_subdirectory(src)