
#include "matrices/ProjectionMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <gtest/gtest.h>

TEST(TransformationMatrixTest, Transformation) {
  Eigen::Matrix4Xf homoMat(4, 5);
  homoMat << 0, 1, 0, 0, 2.5, 0, 0, 5, 0, -1, 0, 0, 0, -3, 4.2, 1, 1, 1, 1, 1;

  ProjectionMatrix projection(100, 30);
  Eigen::Matrix4Xf projectionMat = projection.projection(homoMat);

  Eigen::Matrix4Xf expected(4, 5);
  expected << 0, 0.519615, 0, 0, 1.29904, 0, 0, 8.66025, 0, -1.73205, -0.2001,
      -0.2001, -0.2001, 2.8029, -4.4043, 0, 0, 0, 3, -4.2;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 4; ++row) {
      EXPECT_NEAR(projectionMat(row, col), expected(row, col), 1e-3)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
