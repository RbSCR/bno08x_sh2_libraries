// Copyright 2026 RbSCR
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//      https://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#ifndef BNO08X__BNO08X_HELPER_HPP_
#define BNO08X__BNO08X_HELPER_HPP_

#include <string>

namespace bno08x_helper
{

/**
   * @brief Helper function mapping a sensor accuracy to it's description
   *
   * @param accuracy
   * @return std::string
   */
static std::string sensor_accuracy_description(int accuracy) {
  switch (accuracy) {
    case 0:
      return "unreliable";
    case 1:
      return "low";
    case 2:
      return "medium";
    case 3:
      return "high";
    default:
      return "unknown";
  }
}

/**
   * @brief Helper function mapping dynamic calibration config to it's description
   *
   * @param dynamic_calibration_config
   * @return std::string
   */
static std::string dynamic_calibration_description(uint8_t dynamic_calibration_config) {
  std::string description{""};

  if ((dynamic_calibration_config & 0x01) == 0x01) {
    description += "linear acceleration";
  }

  if ((dynamic_calibration_config & 0x02) == 0x02) {
    if (!description.empty()) {
      description += ", ";
    }
    description += "angular velocity";
  }

  if ((dynamic_calibration_config & 0x04) == 0x04) {
    if (!description.empty()) {
      description += ", ";
    }
    description += "magnetic field";
  }

  if (description.empty()) {
    description = "none";
  }

  return description;
}

}  // namespace bno08x_helper

#endif  // BNO08X__BNO08X_HELPER_HPP_
