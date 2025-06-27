#include "ProjectionMatrix.hpp"

ProjectionMatrix::ProjectionMatrix(int sWidth, int sHeight) {
  aspect = (float)sWidth / sHeight;
  projectionMatrix << P22 / aspect, 0, 0, 0, 0, P22, 0, 0, 0, 0, P33, P34, 0, 0,
      -1, 0;
}

Eigen::Matrix4Xf
ProjectionMatrix::projection(const Eigen::Matrix4Xf &inputHomo) const {
  return projectionMatrix * inputHomo;
}
