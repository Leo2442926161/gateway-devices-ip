#include "DeviceSamples.h"
#include "IpTemperature.h"

namespace ip_samples::example::temperature {

std::optional<int32_t> Decode(std::string_view frame)
{
    return devices::ip::Temperature(frame);
}

} // namespace ip_samples::example::temperature
