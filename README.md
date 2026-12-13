# Mini EDR

Agent thu thập sự kiện process, so với rule và cảnh báo. Viết bằng C++20.

## Cấu trúc

| Thư mục | Nội dung |
|---|---|
| `common/` | Kiểu dữ liệu dùng chung |
| `agent/` | Thu thập sự kiện và rule engine |
| `server/` | Nhận và lưu sự kiện |
| `dashboard/` | Giao diện Qt |
| `proto/` | Định nghĩa Protobuf |
| `tests/` | GoogleTest |

Agent hiện dùng dữ liệu giả (`agent/src/fake_source.cpp`).

## Build

```bash
sudo apt install build-essential cmake libgtest-dev
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
./build/debug/agent/edr_agent
```

Đổi `debug` thành `asan` hoặc `tsan` để chạy sanitizer.

Dashboard: cài `qt6-base-dev`, rồi thêm `-DEDR_BUILD_DASHBOARD=ON` khi configure.

## Việc cần làm

- [ ] Collector eBPF (`agent/src/platform/linux/`)
- [ ] Hàng đợi thread-safe và worker thread
- [ ] Thêm rule, đọc rule từ file cấu hình
- [ ] Server Boost.Asio, TLS, SQLite
- [ ] Dashboard Qt
- [ ] Collector ETW cho Windows
