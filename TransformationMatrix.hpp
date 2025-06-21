#ifndef TRANSFORMATIONMATRIX_HPP
#define TRANSFORMATIONMATRIX_HPP

#include <eigen3/Eigen/Dense>

class TransformationMatrix {
public:
  TransformationMatrix();

  void setAngle(float angleX, float angleY, float angleZ);
  void setTranslation(float tx, float ty, float tz);
  void updateMatrix();

private:
  Eigen::Matrix4f transformationMatrix;
  Eigen::Matrix3f rotationMatrixX;
  Eigen::Matrix3f rotationMatrixY;
  Eigen::Matrix3f rotationMatrixZ;
  Eigen::Vector3f translationVector;

  float angleX, angleY, angleZ;
  float tx, ty, tz;

  void composeMatrix();
};

#endif
