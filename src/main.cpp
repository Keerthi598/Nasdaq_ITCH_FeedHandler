#include <iostream>
#include <cassert>
#include <vector>
#include <chrono>
#include <algorithm>
#include <iomanip>
#include <x86intrin.h>
#include "itch_50_protocol.hpp"
#include "data_loader.h"
#include "engine.h"

int main() {
    // bool z = std::endian::native == std::endian::big ;
    // std::cout << ((z) ? "Big" : "Little") << std::endl;
    // return 0;

    std::cout << "  ---  INGESTION BEGIN     ---\n" << std::endl;
    const std::string feed_path = std::string(DATA_ZONE_DIR) + "/nasdaq_slice.bin";
    // const std::string feed_path = std::string(DATA_ZONE_DIR) + "/12302019.NASDAQ_ITCH50";
    Engine eng{};
    
    MemoryMappedFile feed(feed_path);
    if (!feed.is_open()) {
        std::cerr << "Error: Loaded feed file is empty\n";
        return 1;
    }

    const char* buffer = feed.data();
    size_t total_bytes = feed.size();
    size_t bytes_processed = 0;
    size_t tot_messages = 0;

    while (bytes_processed < total_bytes) {
        bytes_processed += 2;
        const char* itch_payload_ptr = buffer + bytes_processed;

        size_t skip = dispatch_packet(itch_payload_ptr, eng);
        bytes_processed += skip;
        ++tot_messages;
    }

    std::cout << "\n  ---  INGESTION COMPLETE  ---\n";
    std::cout << "Total Active Orders Remaining in Memory Map: " << eng.get_number_of_active_orders() << "\n";
    std::cout << "Successfully Indexed Tickers: " << eng.get_stockDirectory_size() << "\n";
    std::cout << "Total Messages Parsed: " << tot_messages << "\n";


    return 0;
}
