#pragma once
#include <cstdint>
#include <string>

namespace edr {

struct ProcessEvent {
    std::uint32_t pid{};
    std::uint32_t parent_pid{};
    std::string image_path;
    std::string parent_image_path;
};

}  // namespace edr
