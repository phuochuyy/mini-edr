add_executable(edr_tests rule_engine_test.cpp)
target_link_libraries(edr_tests PRIVATE edr_agent_core GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(edr_tests)
