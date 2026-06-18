## NASDAQ ITCH 5.0 Market Data Feed Handler

A high-performance, zero-copy C++20 market data ingestion pipeline designed to process raw, big-endian TotalView-ITCH 5.0 binary day-dumps from the NASDAQ exchange.

This engine utilizes a data-driven metaprogramming approach to generate compile-time codecs, bypassing standard runtime parsing bottlenecks, memory allocation churn, and cache misses to maintain an O(1) real-time localized snapshot of exchange inventory.

### Architectural Overview
Rather than relying on fragile, hand-crafted network structures, this system decouples the exchange protocol specification from the business logic processing engine through a multi-tier hardware-aware layout:

- Protocol Schema (schema/itch_50.yaml): Employs a declarative layout defining message identifiers, explicit byte lengths, and physical field characteristics (e.g., handling non-standard 48-bit exchange timestamps).
- Metaprogramming Pipeline (generator/codegen.py): A Python/Jinja2 compiler toolchain that ingests the YAML schema and auto-generates itch_50_protocol.hpp. This outputs tightly packed, cache-aligned C++20 structures alongside an inline virtual visitor-dispatch loop.
- State Engine (src/): A zero-heap-allocation binary file parsing loop driven by Linux memory-mapped files (mmap), advancing raw pointers across memory boundaries and streaming structures straight into an O(1) contiguous tracking matrix.

### Project Structure & Compilation

#### Requirements

    Linux Environment (Ubuntu 20.04+ preferred)
    GCC/Clang with full C++20 support
    CMake 3.20+
    Python 3.x (with Jinja2 & PyYAML installed for code-gen step)

#### Build Instructions

    # 1. Clone and navigate to repository
    git clone https://github.com/Keerthi598/Nasdaq_ITCH_FeedHandler.git

    # 2. Ad Python venv within the generator folder
    cd generator
    python -m venv .venv
    
    # 3. Compile the app
    #    This compilation triggers the python code to generate the header via cmake
    cd ..
    mkdir build && cd build
    cmake -DCMAKE_BUILD_TYPE=Release ..
    cmake --build .
    
    # 4. Run the tool against a slice of historical NASDAQ TotalView ITCH 5.0 data binary dump
    cd src
    ./parser_benchmark

#### Dataset used for testing

The datatset used for testing is a 10 GB ITCH 5.0 binary data dump.<br>
The data folder containsa 10 MB slice of this data. <br>
The full 10 GB dataset can be downloaded from NASDAQ.


