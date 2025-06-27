#ifndef VIEWPORTCONVERTER_HPP
#define VIEWPORTCONVERTER_HPP

#include <eigen3/Eigen/Dense>

class ViewportConverter {
public:
  ViewportConverter(int sWidth, int sHeight);
  // Viewport変換
  Eigen::Matrix3Xf toViewport(const Eigen::Matrix4Xf &projectionMat) const;

private:
  float halfW, halfH; // 画面サイズ
  // NDC変換
  Eigen::Matrix3Xf toNDC(const Eigen::Matrix4Xf &ndcVec) const;
};

#endif
