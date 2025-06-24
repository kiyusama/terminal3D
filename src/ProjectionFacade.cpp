#include "ProjectionFacade.hpp"
#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include "ViewTransformation.hpp"
#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <vector>

ProjectionFacade::ProjectionMatrix(TransformationMatrix transformation,
                                   ViewTransformation viewTransformation,
                                   ProjectionMatrix projection,
                                   ViewportConverter viewport, int sWidth,
                                   int sHeight, Eigen::Vector3f cameraLocation,
                                   Eigen::Vector3f focusPoint) {

  this->transformation = transformation;
  this->viewTransformation = viewTransformation;
  this->projection = projection;
  this->viewport = viewport;
  this->sWidth = sWidth;
  this->sHeight = sHeight;
  this->cameraLocation = cameraLocation;
  this->focusPoint = focusPoint;
}

ProjectionFacade::to2D(Eigen::Matrix4Xf homoMat, float angleX, float angleY,
                       float angleZ, float tx, float ty, float tz) {}
