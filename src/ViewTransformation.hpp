#ifndef VIEWTRANSFORMATION_HPP
#define VIEWTRANSFORMATION_HPP

#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>

class ViewTransformation {
public:
  ViewTransformation(Eigen::Vector3f camLocation, Eigen::Vector3f focusPoint);
  Eigen::MatrixXf toCameraLocation(Eigen::MatrixXf homogeneous);

private:
  Eigen::Vector3f camLocation; // カメラの位置
  Eigen::Vector3f focusPoint;  // 注視点
  Eigen::Vector3f upVec;       // ワールドのy軸

  Eigen::Vector3f forward; // カメラ座標のz軸
  Eigen::Vector3f right;   // カメラ座標のx軸
  Eigen::Vector3f upCam;   // カメラ座標のy軸

  Eigen::Matrix4f ViewMatrix; // ビュー行列
};

#endif
