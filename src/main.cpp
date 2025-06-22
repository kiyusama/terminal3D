#include "TransformationMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <iostream>
#include <numbers>
#include <vector>

int main() {

  std::vector<Eigen::Vector3f> input_points = {
      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
      Eigen::Vector3f(1.0f, 0.0f, 0.0f),  // X軸上の点
      Eigen::Vector3f(0.0f, 5.0f, 0.0f),  // Y軸上の点
      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
      Eigen::Vector3f(2.5f, -1.0f, 4.2f)  // 一般的な点
  };

  TransformationMatrix transformation;
  transformation.setAngle(0, 0, std::numbers::pi_v<float> / 2);
  transformation.setTranslation(1, 0, 0);
  transformation.updateMatrix();
  Eigen::MatrixXf homogeneous = transformation.transform(input_points);

  std::cout << homogeneous << std::endl;

  return 0;
}
