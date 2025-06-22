

#include "ProjectionMatrix.hpp"

ProjectionMatrix::ProjectionMatrix(int sWidth, int sHeight) {
  aspect = (float)sWidth / sHeight;
  projectionMatrix << P22 / aspect, 0, 0, 0, 0, P22, 0, 0, 0, 0, P33, P34, 0, 0,
      -1, 0;
}

Eigen::MatrixXf ProjectionMatrix::projection(Eigen::MatrixXf inputHomo) {
  return projectionMatrix * inputHomo;
}
