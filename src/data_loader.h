#pragma once
#include <string>
#include <cstddef>
#include <iostream>

class MemoryMappedFile {
public:
    MemoryMappedFile(const std::string& filename);
    ~MemoryMappedFile();

    MemoryMappedFile(const MemoryMappedFile&) = delete;
    MemoryMappedFile& operator=(const MemoryMappedFile&) = delete;

    [[nodiscard]] const char* data() const noexcept { return m_data; }
    [[nodiscard]] size_t size() const noexcept { return m_size; }
    [[nodiscard]] bool is_open() const noexcept { return m_data != nullptr; }

private:
    int m_fd{-1};
    size_t m_size{0};
    const char* m_data{nullptr};
};