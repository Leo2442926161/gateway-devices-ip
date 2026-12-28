# IP application messages


## Build and replay

Use CMake 3.16 or later, a C++17 compiler and Python 3.11 or later. Run these commands at the repository root.

```sh
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
python3 -B tests/test_samples.py
```

Run `python3 -B tools/watch.py example.temperature` to rebuild and replay synthetic cases after each edit. Stop with Ctrl+C. Omit the ID to exercise every sample. To compile a single sample once, configure a separate build with `-DDEVICE_SAMPLE=example.temperature`.

The build exports `samples/Display.json`. Resolve the profile ID to field indices. Divide the confirmed integer by `reportDivisor` and append the unit. Show missing readings as unavailable. The current decoders expose state only. They have no request encoder, so refresh, setting and action controls stay disabled.

## Temperature example

Include `IpTemperature.h` and call `devices::ip::Temperature(message)`. The result is an optional integer in hundredths of a degree Celsius. An empty result means no reading.

Pass a complete ASCII message without a newline. TEMP_CENTI=-125 gives -125. The accepted range is -4000 through 12500. Reject empty fields, trailing bytes and overflow. The example uses a synthetic text format. The caller handles authentication, framing and transport.

The `devices_ip` interface target provides the headers. The standalone build also produces `samples_ip` and the replay executable. See the [single-file adapter](devices/example/temperature.cpp), [contribution guide](CONTRIBUTING.md), [AI instructions](AGENTS.md) and [release checks](docs/github.md).
