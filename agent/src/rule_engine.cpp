#include "edr/rule_engine.hpp"

#include <utility>

namespace edr {

bool TempExecutionRule::matches(const ProcessEvent& event) const {
    return event.image_path.starts_with("/tmp/");
}

void RuleEngine::add(std::unique_ptr<Rule> rule) { rules_.push_back(std::move(rule)); }

std::vector<Alert> RuleEngine::evaluate(const ProcessEvent& event) const {
    std::vector<Alert> alerts;
    for (const auto& rule : rules_) {
        if (rule->matches(event)) {
            alerts.push_back({std::string{rule->name()}, event});
        }
    }
    return alerts;
}

}  // namespace edr
