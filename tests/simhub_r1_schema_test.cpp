#include "car_identity.hpp"
#include "simhub_r1_schema.hpp"
#include <array>
#include <cassert>
#include <set>
#include <sstream>
#include <vector>
namespace {
size_t columns(const std::string &text) {
  size_t count = 1;
  bool quoted = false;
  for (size_t i = 0; i < text.size(); ++i) {
    if (text[i] == '\"') {
      if (quoted && i + 1 < text.size() && text[i + 1] == '\"')
        ++i;
      else
        quoted = !quoted;
    } else if (text[i] == ',' && !quoted)
      ++count;
  }
  return count;
}
} // namespace
int main() {
  using namespace SimHubR1;
  assert(SchemaId == "SIMHUB_R1_NATIVE_CORE_V1");
  assert(Fields.size() == 33);
  assert(columns(header()) == Fields.size());
  std::set<std::string_view> unique(Fields.begin(), Fields.end());
  assert(unique.size() == Fields.size());
  Record unavailable;
  unavailable.captureId = "test";
  unavailable.stage.raw = -1;
  unavailable.currentMode = 9;
  unavailable.gameStartProgress = 12;
  unavailable.gameMode = 2;
  unavailable.scenarioId = "S12";
  assert(columns(row(unavailable)) == Fields.size());
  assert(!unavailable.speedValid && !unavailable.inputValid &&
         !unavailable.stage.valid);
  assert(row(unavailable).find(",9,12,2,S12,") != std::string::npos);
  Record zero;
  zero.captureId = "zero";
  zero.playerCarAvailable = true;
  zero.speedValid = true;
  zero.speedX = zero.speedY = zero.speedZ = zero.speedMagnitude = 0.0f;
  zero.inputValid = true;
  zero.throttle = zero.brake = zero.steering = 0.0f;
  assert(columns(row(zero)) == Fields.size());
  assert(zero.speedMagnitude && *zero.speedMagnitude == 0.0f);
  std::array<const char *, 66> stages{};
  stages.fill("Known");
  stages[0] = "Palm Beach";
  stages[65] = "(R-Night) Sunny Beach";
  auto first = resolve_stage(0, stages);
  auto last = resolve_stage(65, stages);
  assert(first.valid && first.name == "Palm Beach");
  assert(last.valid && last.name == "(R-Night) Sunny Beach");
  assert(!resolve_stage(-1, stages).valid);
  assert(!resolve_stage(66, stages).valid);
  assert(!resolve_stage(9999, stages).valid);
  for (int id = 0; id <= 14; ++id)
    assert(!CarIdentity::friendly_name(id).empty());
  assert(CarIdentity::friendly_name(-1).empty());
  assert(CarIdentity::friendly_name(15).empty());
  return 0;
}
