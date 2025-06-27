
#include "matrices/HomogeneousMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <gtest/gtest.h>

TEST(HomogeneousMatrixTest, Homogeneous) {

  std::vector<Eigen::Vector3f> input_points = {
      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
      Eigen::Vector3f(1.0f, 0.0f, 0.0f),  // X軸上の点
      Eigen::Vector3f(0.0f, 5.0f, 0.0f),  // Y軸上の点
      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
      Eigen::Vector3f(2.5f, -1.0f, 4.2f)  // 一般的な点
  };

  Eigen::Matrix4Xf homoMat = HomogeneousMatrix::toHomogeneous(input_points);

  Eigen::Matrix4Xf expected(4, 5);
  expected << 0, 1, 0, 0, 2.5, 0, 0, 5, 0, -1, 0, 0, 0, -3, 4.2, 1, 1, 1, 1, 1;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 4; ++row) {
      EXPECT_NEAR(homoMat(row, col), expected(row, col), 1e-4)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
