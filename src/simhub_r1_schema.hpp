#pragma once
#include <array>
#include <cstdint>
#include <format>
#include <optional>
#include <span>
#include <string>
#include <string_view>
namespace SimHubR1 {
inline constexpr std::string_view SchemaId = "SIMHUB_R1_NATIVE_CORE_V1";
inline constexpr std::array<std::string_view, 33> Fields{
    "schema_id",
    "capture_id",
    "sample_index",
    "monotonic_time_s",
    "player_car_available",
    "speed_valid",
    "speed_x",
    "speed_y",
    "speed_z",
    "speed_magnitude_raw",
    "position_valid",
    "position_x",
    "position_y",
    "position_z",
    "gear_valid",
    "transmission_mode_raw",
    "gear_current_raw",
    "gear_previous_raw",
    "input_valid",
    "throttle_command_01",
    "brake_command_01",
    "steering_command_signed_01",
    "car_id_valid",
    "car_id_raw",
    "car_name",
    "stage_id_valid",
    "stage_id_raw",
    "stage_name",
    "current_mode_raw",
    "game_start_progress_raw",
    "game_mode_raw",
    "scenario_id",
    "operator_marker"};
struct StageIdentity {
  bool valid = false;
  int raw = 0;
  std::string name;
};
inline StageIdentity resolve_stage(int raw,
                                   std::span<const char *const> names) {
  StageIdentity r{false, raw, {}};
  if (raw >= 0 && raw < int(names.size())) {
    r.valid = true;
    r.name = names[size_t(raw)];
  }
  return r;
}
struct Record {
  std::string captureId;
  uint64_t sampleIndex = 0;
  double monotonicTimeSeconds = 0;
  bool playerCarAvailable = false;
  bool speedValid = false;
  std::optional<float> speedX, speedY, speedZ, speedMagnitude;
  bool positionValid = false;
  std::optional<float> positionX, positionY, positionZ;
  bool gearValid = false;
  std::optional<unsigned> transmissionMode, gearCurrent, gearPrevious;
  bool inputValid = false;
  std::optional<float> throttle, brake, steering;
  bool carIdValid = false;
  std::optional<int> carId;
  std::string carName;
  StageIdentity stage;
  int currentMode = 0, gameStartProgress = 0, gameMode = 0;
  std::string scenarioId, operatorMarker;
};
inline std::string csv_escape(std::string_view v) {
  if (v.find_first_of(",\"\r\n") == std::string_view::npos)
    return std::string(v);
  std::string r = "\"";
  for (char c : v)
    r += c == '\"' ? "\"\"" : std::string(1, c);
  return r + '\"';
}
inline std::string header() {
  std::string r;
  for (size_t i = 0; i < Fields.size(); ++i) {
    if (i)
      r += ',';
    r += Fields[i];
  }
  return r;
}
template <class T> inline std::string cell(const std::optional<T> &v) {
  return v ? std::format("{}", *v) : std::string{};
}
inline std::string row(const Record &v) {
  std::array<std::string, Fields.size()> c{
      std::string(SchemaId),
      csv_escape(v.captureId),
      std::to_string(v.sampleIndex),
      std::format("{:.9f}", v.monotonicTimeSeconds),
      v.playerCarAvailable ? "1" : "0",
      v.speedValid ? "1" : "0",
      cell(v.speedX),
      cell(v.speedY),
      cell(v.speedZ),
      cell(v.speedMagnitude),
      v.positionValid ? "1" : "0",
      cell(v.positionX),
      cell(v.positionY),
      cell(v.positionZ),
      v.gearValid ? "1" : "0",
      cell(v.transmissionMode),
      cell(v.gearCurrent),
      cell(v.gearPrevious),
      v.inputValid ? "1" : "0",
      cell(v.throttle),
      cell(v.brake),
      cell(v.steering),
      v.carIdValid ? "1" : "0",
      cell(v.carId),
      csv_escape(v.carName),
      v.stage.valid ? "1" : "0",
      std::to_string(v.stage.raw),
      csv_escape(v.stage.name),
      std::to_string(v.currentMode),
      std::to_string(v.gameStartProgress),
      std::to_string(v.gameMode),
      csv_escape(v.scenarioId),
      csv_escape(v.operatorMarker)};
  std::string r;
  for (size_t i = 0; i < c.size(); ++i) {
    if (i)
      r += ',';
    r += c[i];
  }
  return r;
}
} // namespace SimHubR1
