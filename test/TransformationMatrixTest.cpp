#include "matrices/TransformationMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <gtest/gtest.h>

TEST(TransformationMatrixTest, Transformation) {

  Eigen::Matrix4Xf homoMat(4, 5);
  homoMat << 0, 1, 0, 0, 2.5, 0, 0, 5, 0, -1, 0, 0, 0, -3, 4.2, 1, 1, 1, 1, 1;
  TransformationMatrix transformation;
  transformation.setTranslation(1, 0, 0);
  transformation.setAngle(0, 0, std::numbers::pi_v<float> / 2);
  transformation.updateMatrix();

  Eigen::Matrix4Xf homogeneous = transformation.transform(homoMat);

  Eigen::Matrix4Xf expected(4, 5);
  expected << 1.0f, 1.0f, -4.0f, 1.0f, 2.0f, 0.0f, 1.0f, 0.0f, 0.0f, 2.5f, 0.0f,
      0.0f, 0.0f, -3.0f, 4.2f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f;

  for (int col = 0; col < 5; ++col) {
    for (int row = 0; row < 4; ++row) {
      EXPECT_NEAR(homogeneous(row, col), expected(row, col), 1e-4)
          << "Mismatch at (" << row << ", " << col << ")";
    }
  }
}
