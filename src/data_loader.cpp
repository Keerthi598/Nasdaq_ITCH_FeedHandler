#include "data_loader.h"
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdexcept>
#include <system_error>

MemoryMappedFile::MemoryMappedFile(const std::string &filename)
{
    m_fd = ::open(filename.c_str(), O_RDONLY);
    if (m_fd == -1) {
        throw std::system_error(errno, std::generic_category(), "Failed to open data feed");
    }

    struct stat sb;
    if (::fstat(m_fd, &sb) == -1) {
        ::close(m_fd);
        throw std::system_error(errno, std::generic_category(), "Failed to query file statistics");
    }
    m_size = static_cast<size_t>(sb.st_size);

    if (m_size == 0) {
        ::close(m_fd);
        return; // Empty file
    }

    void* mapped = ::mmap(
        nullptr,
        m_size,
        PROT_READ,
        MAP_PRIVATE,
        m_fd,
        0
    );
    if (mapped == MAP_FAILED) {
        ::close(m_fd);
        throw std::system_error(errno, std::generic_category(), "Memory mapping (mmap) failed");
    }

    m_data = static_cast<const char*>(mapped);
}

MemoryMappedFile::~MemoryMappedFile()
{
    if (m_data && m_size > 0) {
        ::munmap(const_cast<char*>(m_data), m_size);
    }
    if (m_fd != -1) {
        ::close(m_fd);
    }
}
