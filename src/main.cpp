#include "HomogeneousMatrix.hpp"
#include "ProjectionFacade.hpp"
#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include "ViewTransformation.hpp"
#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <iostream>
#include <vector>

int main() {
  std::vector<Eigen::Vector3f> input_points = {
      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
      Eigen::Vector3f(1.0f, 0.0f, 0.0f),  // X軸上の点
      Eigen::Vector3f(0.0f, 5.0f, 0.0f),  // Y軸上の点
      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
      Eigen::Vector3f(2.5f, -1.0f, -5.0f) // 一般的な点
  };

  int sWidth = 100;
  int sHeight = 30;

  Eigen::Vector3f camLocation(0.0f, 0.0f, 5.0f);
  Eigen::Vector3f focusPoint(0.0f, 0.0f, 0.0f);

  Eigen::Matrix4Xf homoMat = HomogeneousMatrix::toHomogeneous(input_points);

  ProjectionFacade projectionFacade(sWidth, sHeight, camLocation, focusPoint);

  float angleX = 0.0f;
  float angleY = 0.0f;
  float angleZ = 0.0f;
  float tx = 0.0f;
  float ty = 0.0f;
  float tz = 0.0f;

  Eigen::Matrix3Xf viewportMat =
      projectionFacade.to2D(homoMat, angleX, angleY, angleZ, tx, ty, tz);

  std::cout << "viewportMat" << std::endl;
  std::cout << viewportMat << std::endl;
}
