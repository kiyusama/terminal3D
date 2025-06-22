#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>

ViewportConverter::ViewportConverter(int sWidth, int sHeight) {
  this->sWidth = sWidth;
  this->sHeight = sHeight;
}

Eigen::MatrixXf ViewportConverter::toNDC(Eigen::MatrixXf projectionMat) {}

Eigen::MatrixXf ViewportConverter::toViewport(Eigen::MatrixXf projectionMat) {}
