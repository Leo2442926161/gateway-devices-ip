# Wi-Fi 与以太网设备适配

本仓库处理 IP 设备应用层消息。Wi-Fi 和以太网共用解析器。示例使用自定义文本格式，不能直接代表厂商协议。

包含 IpTemperature.h，调用 `devices::ip::Temperature(message)`。传入完整消息，例如 `TEMP_CENTI=-125` 返回 −125，单位 0.01°C。合法范围 −40 至 125°C。拒绝尾随字符、空字段和超长数字。调用方负责设备身份、加密传输、消息分帧和连接管理。新增 MQTT、HTTP 等适配时请标明主题或路径、版本、状态与命令方向。

## 编译与测试

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

需要 CMake 3.16 及 C++17 编译器。使用 CMake 3.16 时可在 build 目录执行 ctest。作为子项目接入时链接接口目标 devices_ip。测试使用公开或合成样本。提交规则见 [贡献指南](CONTRIBUTING.md)。新增代码采用 Apache-2.0。

## GitHub Actions

合并前须通过 `CI gate`。请阅读[仓库保护、检查及发布流程](docs/github.md)。
