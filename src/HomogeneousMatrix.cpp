#include "HomogeneousMatrix.hpp"
#include <eigen3/Eigen/Dense>
#include <vector>

// ワールド座標系のリストを同時座標系の行列に変換
Eigen::Matrix4Xf HomogeneousMatrix::toHomogeneous(
    const std::vector<Eigen::Vector3f> &pointList) {
  size_t listSize = pointList.size();
  Eigen::Matrix4Xf homogeneous(4, listSize);

  for (int i = 0; i < listSize; ++i) {
    homogeneous.col(i) << pointList[i].x(), pointList[i].y(), pointList[i].z(),
        1.0f;
  }

  return homogeneous;
}
