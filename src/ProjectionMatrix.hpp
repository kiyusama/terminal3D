#ifndef PROJECTIONMATRIX_HPP
#define PROJECTIONMATRIX_HPP

#include <cmath>
#include <eigen3/Eigen/Dense>
#include <numbers>

class ProjectionMatrix {
public:
  ProjectionMatrix(int sWidth, int sHeight);
  Eigen::MatrixXf projection(Eigen::MatrixXf);

private:
  static constexpr float NEAR = 0.1f;  // nearクリップ面の位置
  static constexpr float FAR = 200.0f; // farクリップ面の位置
  static constexpr float FOVY = std::numbers::pi_v<float> / 3; // 垂直視野角
  // 行列内でつかうtan(fov/2)を事前計算
  static constexpr float HALF_TAN = std::tan(FOVY / 2);

  float aspect;
  int sWidth, sHeight; // 画面サイズ
  Eigen::Matrix4f projectionMatrix;
};

#endif
