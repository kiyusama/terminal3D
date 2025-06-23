
#include "ViewTransformation.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <gtest/gtest.h>

TEST(ViewTransformationTest, ViewTransformation) {
  Eigen::MatrixXf homoMat(4, 5);
  homoMat << 0, 1, 0, 0, 2.5, 0, 0, 5, 0, -1, 0, 0, 0, -3, 4.2, 1, 1, 1, 1, 1;

  Eigen::Vector3f camLocation(0.0f, 0.0f, 5.0f);
  Eigen::Vector3f focusPoint(0.0f, 0.0f, 0.0f);

  ViewTransformation viewTrans(camLocation, focusPoint);
  Eigen::MatrixXf viewMat(4, 5);
  viewMat = viewTrans.toCameraLocation(homoMat);

  Eigen::MatrixXf expected(4, 5);
  expected << 0, 1, 0, 0, 2.5, 0, 0, 5, 0, -1, -5, -5, -5, -8, -0.8, 1, 1, 1, 1,
      1;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 4; ++row) {
      EXPECT_NEAR(viewMat(row, col), expected(row, col), 1e-3)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
