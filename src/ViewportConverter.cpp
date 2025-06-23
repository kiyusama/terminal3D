#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>

ViewportConverter::ViewportConverter(int sWidth, int sHeight) {
  this->sWidth = sWidth;
  this->sHeight = sHeight;
}

Eigen::Matrix3Xf ViewportConverter::toNDC(Eigen::Matrix4Xf projectionMat) {
  Eigen::Matrix3Xf ndcVec;

  return ndcVec;
}

Eigen::Matrix3Xf ViewportConverter::toViewport(Eigen::Matrix4Xf projectionMat) {
  Eigen::Matrix3Xf ndcVec = toNDC(projectionMat);
}
