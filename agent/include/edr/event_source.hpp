#pragma once
#include <functional>
#include <memory>

#include "edr/event.hpp"

namespace edr {

// One implementation per collector: fake, eBPF, ETW.
class EventSource {
public:
    using Handler = std::function<void(const ProcessEvent&)>;

    virtual ~EventSource() = default;
    virtual void run(const Handler& handler) = 0;
};

std::unique_ptr<EventSource> make_event_source();

}  // namespace edr
