#include "edr/event_source.hpp"

namespace edr {
namespace {

// Sample data so the pipeline runs before a real collector exists.
class FakeSource final : public EventSource {
public:
    void run(const Handler& handler) override {
        handler({100, 1, "/usr/bin/ls", "/usr/bin/bash"});
        handler({101, 1, "/tmp/payload", "/usr/bin/bash"});
    }
};

}  // namespace

std::unique_ptr<EventSource> make_event_source() { return std::make_unique<FakeSource>(); }

}  // namespace edr
