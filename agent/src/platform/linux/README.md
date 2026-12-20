# Linux collector (eBPF)

To do:

1. `process.bpf.c`: attach to the `sched/sched_process_exec` tracepoint and send events through a ring buffer.
2. `ebpf_source.cpp`: a class derived from `edr::EventSource` that loads the program with `libbpf`.
3. Update `agent/CMakeLists.txt` to build this source instead of `fake_source.cpp`.

Packages: `clang libbpf-dev bpftool`. The agent must run as root.
