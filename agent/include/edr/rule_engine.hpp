#pragma once
#include <memory>
#include <string>
#include <string_view>
#include <vector>

#include "edr/event.hpp"

namespace edr {

class Rule {
public:
    virtual ~Rule() = default;
    virtual std::string_view name() const = 0;
    virtual bool matches(const ProcessEvent& event) const = 0;
};

// Fires when a program is executed from /tmp/.
class TempExecutionRule final : public Rule {
public:
    std::string_view name() const override { return "exec-from-tmp"; }
    bool matches(const ProcessEvent& event) const override;
};

struct Alert {
    std::string rule;
    ProcessEvent event;
};

class RuleEngine {
public:
    void add(std::unique_ptr<Rule> rule);
    std::vector<Alert> evaluate(const ProcessEvent& event) const;

private:
    std::vector<std::unique_ptr<Rule>> rules_;
};

}  // namespace edr
