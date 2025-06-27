
#include "matrices/ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <gtest/gtest.h>

TEST(ViewTransformationTest, ViewTransformation) {
  Eigen::Matrix4Xf homoMat(4, 5);
  homoMat << 0, 1, -0.5, 0, 1, 0, 1, 0, 0, -1, 0, 0, 0, 0.5, 0.8, 1, 1, 1, 1, 1;

  ViewportConverter viewConv = ViewportConverter(800, 600);

  Eigen::Matrix3Xf screen = viewConv.toViewport(homoMat);

  Eigen::Matrix3Xf expected(3, 5);
  expected << 400, 800, 200, 400, 800, 300, 0, 300, 300, 600, 0.5, 0.5, 0.5,
      0.75, 0.9;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 3; ++row) {
      EXPECT_NEAR(screen(row, col), expected(row, col), 1e-2)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
