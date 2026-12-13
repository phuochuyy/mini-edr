find_package(Qt6 REQUIRED COMPONENTS Widgets)
add_executable(edr_dashboard main.cpp)
target_link_libraries(edr_dashboard PRIVATE Qt6::Widgets edr_common)
