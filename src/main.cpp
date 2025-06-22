#include "HomogeneousMatrix.hpp"
#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <iostream>
#include <vector>

int main() {
  std::vector<Eigen::Vector3f> input_points = {
      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
      Eigen::Vector3f(1.0f, 0.0f, 0.0f),  // X軸上の点
      Eigen::Vector3f(0.0f, 5.0f, 0.0f),  // Y軸上の点
      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
      Eigen::Vector3f(2.5f, -1.0f, 4.2f)  // 一般的な点
  };

  Eigen::MatrixXf homoMat = HomogeneousMatrix::toHomogeneous(input_points);

  TransformationMatrix transformation;
  Eigen::MatrixXf transformedHomoMat = transformation.transform(homoMat);

  ProjectionMatrix projection(100, 30);

  Eigen::MatrixXf projectionMat = projection.projection(transformedHomoMat);
  std::cout << homoMat << std::endl;
  std::cout << transformedHomoMat << std::endl;
  std::cout << projectionMat << std::endl;
}
