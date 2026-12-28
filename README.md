# Wi-Fi 与以太网设备适配

本仓库处理 IP 设备应用层消息。Wi-Fi 和以太网共用解析器。示例使用自定义文本格式，不能直接代表厂商协议。

包含 IpTemperature.h，调用 `devices::ip::Temperature(message)`。传入完整消息，例如 `TEMP_CENTI=-125` 返回 −125，单位 0.01°C。合法范围 −40 至 125°C。拒绝尾随字符、空字段和超长数字。调用方负责设备身份、加密传输、消息分帧和连接管理。新增 MQTT、HTTP 等适配时请标明主题或路径、版本、状态与命令方向。

## 本地开发

准备 CMake 3.16+、Python 3.11+ 和 C++17 编译器。以下操作仅使用合成样本。

```bash
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
python3 -B tests/test_samples.py
python3 -B tools/watch.py example.temperature
```

最后一条命令在保存后自动重新编译选中的样例并回放测试，按 Ctrl+C 停止。省略 ID 可验证全部样例。一次性单例构建可在配置时加 -DDEVICE_SAMPLE=example.temperature。引入头文件接口目标 devices_ip 时无需运行样例工具。

从 [温度样例](devices/example/temperature/README.md) 开始。另见[贡献指南](CONTRIBUTING.md)和[检查与发布](docs/github.md)。
