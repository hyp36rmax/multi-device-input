#include "simhub_r1_recorder.hpp"
#include "car_identity.hpp"
#include "game_addrs.hpp"
#include "input_manager.hpp"
#include "plugin.hpp"
#include "product_identity.hpp"
#include "simhub_r1_schema.hpp"
#include <chrono>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <spdlog/spdlog.h>
#include <sstream>
#include <utility>
namespace SimHubR1 {
namespace {
std::ofstream out;
std::string id, scenarioId = "S01", pendingMarker, file;
uint64_t index = 0;
std::chrono::steady_clock::time_point began;
std::string time_id() {
  auto now = std::chrono::system_clock::now();
  auto t = std::chrono::system_clock::to_time_t(now);
  std::tm local{};
  localtime_s(&local, &t);
  std::ostringstream s;
  s << std::put_time(&local, "%Y%m%d_%H%M%S");
  return s.str();
}
} // namespace
bool start(const std::string &requested) {
  if (out.is_open())
    return false;
  scenarioId = requested.empty() ? "S01" : requested;
  id = "SIMHUB-R1-" + time_id();
  auto folder =
      Module::DllPath.parent_path() / "Telemetry" / "Research" / "SIMHUB-R1";
  std::error_code e;
  std::filesystem::create_directories(folder, e);
  if (e)
    return false;
  auto path = folder / (id + ".csv");
  out.open(path);
  if (!out)
    return false;
  file = path.string();
  began = std::chrono::steady_clock::now();
  index = 0;
  pendingMarker.clear();
  out << "# schema_id=" << SchemaId << '\n'
      << "# capture_id=" << id << '\n'
      << "# product=" << ProductIdentity::Name << '\n'
      << "# build=" << ProductIdentity::Version << '\n'
      << "# executable=OR2006C2C.exe\n"
      << "# initial_scenario=" << csv_escape(scenarioId) << '\n'
      << header() << '\n';
  spdlog::info("SIMHUB-R1 recorder started: {}", file);
  return true;
}
void stop() {
  if (!out.is_open())
    return;
  out.flush();
  out.close();
  spdlog::info("SIMHUB-R1 recorder stopped: {} samples", index);
}
void tick() {
  if (!out.is_open())
    return;
  Record r;
  r.captureId = id;
  r.sampleIndex = index++;
  r.monotonicTimeSeconds =
      std::chrono::duration<double>(std::chrono::steady_clock::now() - began)
          .count();
  r.scenarioId = scenarioId;
  r.operatorMarker = std::exchange(pendingMarker, {});
  r.currentMode = Game::current_mode ? int(*Game::current_mode) : -1;
  r.gameStartProgress =
      Game::game_start_progress_code ? *Game::game_start_progress_code : -1;
  r.gameMode = Game::game_mode ? *Game::game_mode : -1;
  r.stage = resolve_stage(Game::stg_stage_num ? int(*Game::stg_stage_num) : -1,
                          std::span<const char *const>(Game::StageNames));
  EVWORK_CAR *car = Game::is_in_game() ? Game::pl_car() : nullptr;
  r.playerCarAvailable = car != nullptr;
  if (car) {
    r.speedValid = r.positionValid = r.gearValid = true;
    r.speedX = car->spd_mb_20.x;
    r.speedY = car->spd_mb_20.y;
    r.speedZ = car->spd_mb_20.z;
    r.speedMagnitude = std::sqrt(car->spd_mb_20.x * car->spd_mb_20.x +
                                 car->spd_mb_20.y * car->spd_mb_20.y +
                                 car->spd_mb_20.z * car->spd_mb_20.z);
    r.positionX = car->position_14.x;
    r.positionY = car->position_14.y;
    r.positionZ = car->position_14.z;
    r.transmissionMode = unsigned(car->manu_transmission_enable_13);
    r.gearCurrent = car->cur_gear_208;
    r.gearPrevious = car->dword1D8;
    int raw = int(car->car_kind_11);
    r.carId = raw;
    auto name = CarIdentity::friendly_name(raw);
    r.carIdValid = !name.empty();
    if (r.carIdValid)
      r.carName = name;
  }
  r.inputValid = true;
  r.throttle =
      float(InputManager::instance.GetVolume(ADChannel::Acceleration)) / 255.0f;
  r.brake = float(InputManager::instance.GetVolume(ADChannel::Brake)) / 255.0f;
  r.steering = InputManager_SteeringValue();
  out << row(r) << '\n';
  if (index % 120 == 0)
    out.flush();
}
void mark(const std::string &v) { pendingMarker = v; }
void set_scenario(const std::string &v) {
  if (!v.empty())
    scenarioId = v;
}
bool active() { return out.is_open(); }
const std::string &scenario() { return scenarioId; }
const std::string &current_file() { return file; }
} // namespace SimHubR1
