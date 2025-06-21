#ifndef TRANSFORMATIONMATRIX_HPP
#define TRANSFORMATIONMATRIX_HPP

#include <eigen3/Eigen/Dense>
#include <vector>

class TransformationMatrix {
public:
  TransformationMatrix();
  void setAngle(float angleX, float angleY, float angleZ);
  void setTranslation(float tx, float ty, float tz);
  void updateMatrix();
  // ワールド座標系の点群リストをユークリッド変換
  Eigen::MatrixXf transform(std::vector<Eigen::Vector3f> pointList);

private:
  Eigen::Matrix4f transformationMatrix; // 同次座標変換行列
  Eigen::Matrix3f rotationMatrix;       // 3次元回転行列
  Eigen::Matrix3f rotationMatrixX;      // x軸回転行列
  Eigen::Matrix3f rotationMatrixY;      // y軸回転行列
  Eigen::Matrix3f rotationMatrixZ;      // z軸回転行列
  Eigen::Vector3f translationVector;    // 並進ベクトル

  float sinx, cosx, siny, cosy, sinz, cosz;
  float angleX, angleY, angleZ;
  float tx, ty, tz;

  // ワールド座標系の点群リストを同時座標系へ変換
  Eigen::MatrixXf toHomogeneous(std::vector<Eigen::Vector3f> pointList);
};

#endif
