#ifndef VIEWPORTCONVERTER_HPP
#define VIEWPORTCONVERTER_HPP

#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>

class ViewportConverter {
public:
  ViewportConverter(int sWidth, int sHeight);
  // Viewport変換
  Eigen::MatrixXf toViewport(Eigen::MatrixXf projectionMat);

private:
  int sWidth, sHeight; // 画面サイズ
  // NDC変換
  Eigen::MatrixXf toNDC(Eigen::MatrixXf projectionMat);
};

#endif
