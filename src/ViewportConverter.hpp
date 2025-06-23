#ifndef VIEWPORTCONVERTER_HPP
#define VIEWPORTCONVERTER_HPP

#include <eigen3/Eigen/Dense>

class ViewportConverter {
public:
  ViewportConverter(int sWidth, int sHeight);
  // Viewport変換
  Eigen::Matrix3Xf toViewport(Eigen::Matrix4Xf projectionMat);

private:
  int sWidth, sHeight; // 画面サイズ
  // NDC変換
  Eigen::Matrix3Xf toNDC(Eigen::Matrix4Xf ndcVec);
};

#endif
