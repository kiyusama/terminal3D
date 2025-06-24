#include "HomogeneousMatrix.hpp"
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

  TransformationMatrix transformation;
  transformation.setAngle(0.0f, 0.0f, 0.0f);
  transformation.setTranslation(1.0f, 0.0f, 0.0f);
  transformation.updateMatrix();
  Eigen::Matrix4Xf transformedHomoMat = transformation.transform(homoMat);

  ViewTransformation viewtrans(camLocation, focusPoint);
  Eigen::Matrix4Xf viewtransMat =
      viewtrans.toCameraLocation(transformedHomoMat);

  ProjectionMatrix projection(100, 30);
  Eigen::Matrix4Xf projectionMat = projection.projection(viewtransMat);

  ViewportConverter viewport(100, 30);
  Eigen::Matrix3Xf viewportMat = viewport.toViewport(projectionMat);

  std::cout << "homoMat" << std::endl;
  std::cout << homoMat << std::endl;
  std::cout << "transformedHomoMat" << std::endl;
  std::cout << transformedHomoMat << std::endl;
  std::cout << "viewtransMat" << std::endl;
  std::cout << viewtransMat << std::endl;
  std::cout << "projectionMat" << std::endl;
  std::cout << projectionMat << std::endl;
  std::cout << "viewportMat" << std::endl;
  std::cout << viewportMat << std::endl;
}
