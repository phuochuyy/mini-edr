#include <iostream>
#include <memory>

#include "edr/event_source.hpp"
#include "edr/rule_engine.hpp"

int main() {
    edr::RuleEngine engine;
    engine.add(std::make_unique<edr::TempExecutionRule>());

    // TODO: move evaluation to a worker thread behind a thread-safe queue.
    const auto source = edr::make_event_source();
    source->run([&engine](const edr::ProcessEvent& event) {
        for (const auto& alert : engine.evaluate(event)) {
            std::cout << "ALERT " << alert.rule << " pid=" << alert.event.pid << ' '
                      << alert.event.image_path << '\n';
        }
    });
}
