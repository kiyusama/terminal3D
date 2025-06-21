#include "TransformationMatrix.hpp"
#include <cmath>

TransformationMatrix::TransformationMatrix() {
  tx = 0.0f;
  ty = 0.0f;
  tz = 0.0f;
  angleX = 0.0f;
  angleY = 0.0f;
  angleZ = 0.0f;

  sinx = std::sin(angleX);
  cosx = std::cos(angleX);
  siny = std::sin(angleY);
  cosy = std::cos(angleY);
  sinz = std::sin(angleZ);
  cosz = std::cos(angleZ);

  transformationMatrix.setIdentity(); // 単位行列で初期化
  translationVector << tx, ty, tz;
  rotationMatrixX << 1, 0, 0, 0, cosx, -sinx, 0, sinx, cosx;
  rotationMatrixY << cosy, 0, siny, 0, 1, 0, -siny, 0, cosy;
  rotationMatrixZ << cosz, -sinz, 0, sinz, cosz, 0, 0, 0, 1;
  // 3軸の回転行列をまとめる
  rotationMatrix = rotationMatrixX * rotationMatrixY * rotationMatrixZ;
}

void TransformationMatrix::setTranslation(float tx, float ty, float tz) {
  this->tx = tx;
  this->ty = ty;
  this->tz = tz;

  translationVector << tx, ty, tz;
}

void TransformationMatrix::setAngle(float angleX, float angleY, float angleZ) {
  this->angleX = angleX;
  this->angleY = angleY;
  this->angleZ = angleZ;

  sinx = std::sin(angleX);
  cosx = std::cos(angleX);
  siny = std::sin(angleY);
  cosy = std::cos(angleY);
  sinz = std::sin(angleZ);
  cosz = std::cos(angleZ);

  rotationMatrixX << 1, 0, 0, 0, cosx, -sinx, 0, sinx, cosx;
  rotationMatrixY << cosy, 0, siny, 0, 1, 0, -siny, 0, cosy;
  rotationMatrixZ << cosz, -sinz, 0, sinz, cosz, 0, 0, 0, 1;
  // 3軸の回転行列をまとめる
  rotationMatrix = rotationMatrixX * rotationMatrixY * rotationMatrixZ;
}

// 回転行列と並進ベクトルを合成して同次座標系表現
void TransformationMatrix::updateMatrix() {
  // 左上から(0.0)始点に3x3ブロックを回転行列で置き換え
  transformationMatrix.block<3, 3>(0, 0) = rotationMatrix;
  // 左上から(0,3)始点に3x1ブロックを並進ベクトルで置き換え
  transformationMatrix.block<3, 1>(0, 3) = translationVector;
}

// ワールド座標系のリストを同時座標系の行列に変換
Eigen::MatrixXf
TransformationMatrix::toHomogeneous(std::vector<Eigen::Vector3f> pointList) {
  size_t listSize = pointList.size();
  Eigen::MatrixXf homogeneous(listSize, 4);

  for (size_t i = 0; i < listSize; i++) {
    homogeneous.row(i) = pointList[i];
    homogeneous(i, 3) = 1.0f; // ベクトルの底に1を付ける
  }
  return homogeneous;
}

// ワールド座標系の点群リストをユークリッド変換
Eigen::MatrixXf
TransformationMatrix::transform(std::vector<Eigen::Vector3f> pointList) {

  // 同次座標行列へ変換
  size_t listSize = pointList.size();
  Eigen::MatrixXf homoMat(listSize, 4);
  homoMat = toHomogeneous(pointList);

  // ユークリッド変換
  Eigen::MatrixXf transformedHomo(listSize, 4);
  transformedHomo = homoMat * transformationMatrix;

  return transformedHomo;
};
