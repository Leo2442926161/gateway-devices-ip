#pragma once

#include <charconv>
#include <cstdint>
#include <optional>
#include <string_view>

namespace devices::ip {

// One complete application message from an identified Wi-Fi or Ethernet device.
inline std::optional<int32_t> Temperature(std::string_view message)
{
    constexpr std::string_view prefix = "TEMP_CENTI=";
    if (message.size() <= prefix.size() || message.size() > prefix.size() + 6 || message.substr(0, prefix.size()) != prefix)
    {
        return std::nullopt;
    }
    int32_t value = 0;
    const char * end = message.data() + message.size();
    const auto parsed = std::from_chars(message.data() + prefix.size(), end, value);
    if (parsed.ec != std::errc{} || parsed.ptr != end || value < -4000 || value > 12500)
    {
        return std::nullopt;
    }
    return value;
}

} // namespace devices::ip
