#ifndef PROJECTIONFACADE_HPP
#define PROJECTIONFACADE_HPP

#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include "ViewTransformation.hpp"
#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <vector>

class ProjectionFacade {
public:
  ProjectionMatrix(TransformationMatrix transformation,
                   ViewTransformation viewTransformation,
                   ProjectionMatrix projection, ViewportConverter viewport,
                   int sWidth, int sHeight, Eigen::Vector3f cameraLocation,
                   Eigen::Vector3f focusPoint);

  // ワールド座標オブジェクトをスクリーン座標へ変換する一連の処理
  Eigen::Matrix3Xf to2D(Eigen::Matrix4f homoMat, float angleX, float angleY,
                        float angleZ, float tx, float ty, float tz);

private:
  TransformationMatrix transformation;
  ViewTransformation viewTransformation;
  ProjectionMatrix projection;
  ViewportConverter viewport;
  int sWidth, sHeight;
  Eigen::Vector3f cameraLocation;
  Eigen::Vector3f focusPoint;
};

#endif
