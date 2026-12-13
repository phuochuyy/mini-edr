#include <gtest/gtest.h>

#include <memory>

#include "edr/rule_engine.hpp"

TEST(RuleEngine, AlertsOnExecutionFromTmp) {
    edr::RuleEngine engine;
    engine.add(std::make_unique<edr::TempExecutionRule>());

    EXPECT_EQ(engine.evaluate({1, 0, "/tmp/x", "/usr/bin/bash"}).size(), 1u);
    EXPECT_TRUE(engine.evaluate({2, 0, "/usr/bin/ls", "/usr/bin/bash"}).empty());
}
