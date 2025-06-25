#ifndef PROJECTIONFACADE_HPP
#define PROJECTIONFACADE_HPP

#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include "ViewTransformation.hpp"
#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <vector>

class ProjectionFacade {
public:
  ProjectionFacade(int sWidth, int sHeight,
                   const Eigen::Vector3f &cameraLocation,
                   const Eigen::Vector3f &focusPoint);

  // ワールド座標オブジェクトをスクリーン座標へ変換する一連の処理
  Eigen::Matrix3Xf to2D(const Eigen::Matrix4Xf &homoMat, float angleX,
                        float angleY, float angleZ, float tx, float ty,
                        float tz);

private:
  TransformationMatrix transformation;
  ViewTransformation viewTransformation;
  ProjectionMatrix projection;
  ViewportConverter viewport;
};

#endif
