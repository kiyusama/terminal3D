#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>

ViewportConverter::ViewportConverter(int sWidth, int sHeight) {
  halfW = (float)sWidth / 2;
  halfH = (float)sHeight / 2;
}

Eigen::Matrix3Xf
ViewportConverter::toNDC(const Eigen::Matrix4Xf &projectionMat) const {
  // 上３行を取り出し,各要素を4行目で除算
  return projectionMat.topRows(3).array().rowwise() /
         projectionMat.row(3).array();
}

Eigen::Matrix3Xf
ViewportConverter::toViewport(const Eigen::Matrix4Xf &projectionMat) const {
  Eigen::Matrix3Xf ndcVec = toNDC(projectionMat);

  Eigen::Matrix3Xf viewportMat(3, ndcVec.cols());
  // スクリーン上のxを計算
  viewportMat.row(0) = (1 + ndcVec.row(0).array()) * halfW;
  // スクリーン上のyを計算
  viewportMat.row(1) = (1 - ndcVec.row(1).array()) * halfH;
  // zバッファを計算
  viewportMat.row(2) = (1 + ndcVec.row(2).array()) / 2;

  return viewportMat;
}
