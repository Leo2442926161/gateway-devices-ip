# Synthetic temperature fixture

Include `IpTemperature.h` and call `devices::ip::Temperature(message)`. The result is an optional integer in hundredths of a degree Celsius. An empty result means no reading.

Pass a complete ASCII message without a newline. TEMP_CENTI=-125 gives -125. The accepted range is -4000 through 12500. Reject empty fields, trailing bytes and overflow. The example uses a synthetic text format. The caller handles authentication, framing and transport.
