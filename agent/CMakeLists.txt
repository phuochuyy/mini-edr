add_library(edr_agent_core src/rule_engine.cpp)
target_include_directories(edr_agent_core PUBLIC include)
target_link_libraries(edr_agent_core PUBLIC edr_common)

add_executable(edr_agent src/main.cpp src/fake_source.cpp)
target_link_libraries(edr_agent PRIVATE edr_agent_core)
