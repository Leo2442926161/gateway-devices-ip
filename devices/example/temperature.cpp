// @value temperature "Temperature" centi_celsius
// @case "54454d505f43454e54493d2d313235" -125
// @case "00" null
// @case "" null

#include "DeviceSamples.h"
#include "IpTemperature.h"

namespace ip_samples::example::temperature {

std::optional<int32_t> Decode(std::string_view frame)
{
    return devices::ip::Temperature(frame);
}

} // namespace ip_samples::example::temperature
