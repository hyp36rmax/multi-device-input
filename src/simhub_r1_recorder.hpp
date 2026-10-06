#pragma once
#include <string>
namespace SimHubR1 {
bool start(const std::string &);
void stop();
void tick();
void mark(const std::string &);
void set_scenario(const std::string &);
bool active();
const std::string &scenario();
const std::string &current_file();
} // namespace SimHubR1
