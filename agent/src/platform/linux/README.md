# Collector Linux (eBPF)

Cần viết:

1. `process.bpf.c`: gắn vào tracepoint `sched/sched_process_exec`, gửi sự kiện qua ring buffer.
2. `ebpf_source.cpp`: lớp kế thừa `edr::EventSource`, nạp chương trình bằng `libbpf`.
3. Cập nhật `agent/CMakeLists.txt` để dùng file này thay cho `fake_source.cpp`.

Gói cần cài: `clang libbpf-dev bpftool`. Chạy agent cần quyền root.
