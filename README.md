# Mini EDR

A small endpoint detection and response (EDR) agent in C++20: it collects process events, matches them against rules and raises alerts. Early stage: the agent reads simulated events for now.

## Features

- Event model shared by the agent, server and dashboard
- Rule engine that alerts on suspicious process events (for example, execution from `/tmp`)
- Pluggable event sources, with a simulated source (`agent/src/fake_source.cpp`)
- Protobuf schema for agent-to-server messages (the server is a stub)
- Optional Qt dashboard (skeleton)

## Tech stack

C++20, CMake with presets, GoogleTest, Qt 6 (optional).

## Getting started

Prerequisites: a C++20 compiler, CMake, GoogleTest.

```bash
sudo apt install build-essential cmake libgtest-dev
cmake --preset debug
cmake --build --preset debug
./build/debug/agent/edr_agent
```

To build the dashboard, install `qt6-base-dev` and add `-DEDR_BUILD_DASHBOARD=ON` when configuring.

## Running tests

```bash
ctest --preset debug
```

Use the `asan` or `tsan` preset instead of `debug` to run the tests under AddressSanitizer or ThreadSanitizer.

## Project structure

```
common/      shared event types
agent/       event sources and the rule engine
server/      event server (stub)
dashboard/   Qt dashboard
proto/       Protobuf definitions
tests/       GoogleTest tests
```

## Roadmap

- eBPF collector for Linux ([agent/src/platform/linux](agent/src/platform/linux/README.md))
- Thread-safe event queue and worker threads
- More rules, loaded from a configuration file
- Server with Boost.Asio, TLS and SQLite
- Qt dashboard
- ETW collector for Windows ([agent/src/platform/windows](agent/src/platform/windows/README.md))
