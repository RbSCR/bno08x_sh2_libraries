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

#include <gtest/gtest.h>

#include <string>

#include "bno08x/bno08x_helper.hpp"

TEST(bno08x_helper_test, sensor_accuracy_description) {
  {
    EXPECT_EQ("unreliable", bno08x_helper::sensor_accuracy_description(0));
    EXPECT_EQ("low", bno08x_helper::sensor_accuracy_description(1));
    EXPECT_EQ("medium", bno08x_helper::sensor_accuracy_description(2));
    EXPECT_EQ("high", bno08x_helper::sensor_accuracy_description(3));

    EXPECT_EQ("unknown", bno08x_helper::sensor_accuracy_description(5));
    EXPECT_EQ("unknown", bno08x_helper::sensor_accuracy_description(9));
  }
}

TEST(bno08x_helper_test, dynamic_calibration_description) {
  {
    EXPECT_EQ("none", bno08x_helper::dynamic_calibration_description(0));

    EXPECT_EQ("linear acceleration", bno08x_helper::dynamic_calibration_description(1));
    EXPECT_EQ("angular velocity", bno08x_helper::dynamic_calibration_description(2));
    EXPECT_EQ("magnetic field", bno08x_helper::dynamic_calibration_description(4));

    EXPECT_EQ(
      "linear acceleration, angular velocity", bno08x_helper::dynamic_calibration_description(3));
    EXPECT_EQ(
      "linear acceleration, magnetic field", bno08x_helper::dynamic_calibration_description(5));
    EXPECT_EQ(
      "angular velocity, magnetic field", bno08x_helper::dynamic_calibration_description(6));
    EXPECT_EQ(
      "linear acceleration, angular velocity, magnetic field",
      bno08x_helper::dynamic_calibration_description(7));
  }
}
