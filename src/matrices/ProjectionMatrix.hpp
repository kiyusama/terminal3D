#ifndef PROJECTIONMATRIX_HPP
#define PROJECTIONMATRIX_HPP

#include <cmath>
#include <eigen3/Eigen/Dense>
#include <numbers>

class ProjectionMatrix {
public:
  ProjectionMatrix(int sWidth, int sHeight);
  Eigen::Matrix4Xf projection(const Eigen::Matrix4Xf &inputHomo) const;

private:
  static constexpr float FAR = 200.0f; // farクリップ面の位置
  static constexpr float NEAR = 0.1f;  // nearクリップ面の位置
  static constexpr float FOVY = std::numbers::pi_v<float> / 3; // 垂直視野角
  // 透視投影行列の各項を事前計算
  static constexpr float P22 = 1 / std::tan(FOVY / 2);
  static constexpr float P33 = -(FAR + NEAR) / (FAR - NEAR);
  static constexpr float P34 = -2 * FAR * NEAR / (FAR - NEAR);

  float aspect;                     // アスペクト比 横:縦
  Eigen::Matrix4f projectionMatrix; // 透視投影行列
};

#endif
