#include "TransformationMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <gtest/gtest.h>

static constexpr float PI = 3.14159265358979323846f;

TEST(TransformationMatrixTest, Transformation) {
  std::vector<Eigen::Vector3f> input_points = {
      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
      Eigen::Vector3f(1.0f, 0.0f, 0.0f),  // X軸上の点
      Eigen::Vector3f(0.0f, 5.0f, 0.0f),  // Y軸上の点
      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
      Eigen::Vector3f(2.5f, -1.0f, 4.2f)  // 一般的な点
  };

  TransformationMatrix transformation;
  transformation.setTranslation(1, 0, 0);
  transformation.setAngle(0, 0, std::numbers::pi_v<float> / 2);
  transformation.updateMatrix();

  Eigen::MatrixXf homogeneous = transformation.transform(input_points);

  Eigen::MatrixXf expected(4, 5);
  expected << 1.0f, 1.0f, -4.0f, 1.0f, 2.0f, 0.0f, 1.0f, 0.0f, 0.0f, 2.5f, 0.0f,
      0.0f, 0.0f, -3.0f, 4.2f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 4; ++row) {
      EXPECT_NEAR(homogeneous(row, col), expected(row, col), 1e-4)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
