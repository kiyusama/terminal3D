#ifndef TRANSFORMATIONMATRIX_HPP
#define TRANSFORMATIONMATRIX_HPP

#include <eigen3/Eigen/Dense>
#include <vector>

class TransformationMatrix {
public:
  TransformationMatrix();
  void setTranslation(float tx, float ty, float tz);
  void setAngle(float angleX, float angleY, float angleZ);
  void updateMatrix();
  // ワールド座標系の点群リストをユークリッド変換
  Eigen::MatrixXf transform(std::vector<Eigen::Vector3f> pointList);

private:
  Eigen::Matrix4f transformationMatrix; // 同次座標変換行列
  Eigen::Vector3f translationVector;    // 並進ベクトル
  Eigen::Matrix3f rotationMatrix;       // 3次元回転行列
  Eigen::Matrix3f rotationMatrixX;      // x軸回転行列
  Eigen::Matrix3f rotationMatrixY;      // y軸回転行列
  Eigen::Matrix3f rotationMatrixZ;      // z軸回転行列

  float tx, ty, tz;
  float angleX, angleY, angleZ;
  float sinx, cosx, siny, cosy, sinz, cosz;

  // ワールド座標系の点群リストを同時座標系へ変換
  Eigen::MatrixXf toHomogeneous(std::vector<Eigen::Vector3f> pointList);
};

#endif
