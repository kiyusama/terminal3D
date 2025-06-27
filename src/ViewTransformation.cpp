#include "ViewTransformation.hpp"
#include <eigen3/Eigen/Dense>

ViewTransformation::ViewTransformation(const Eigen::Vector3f &camLocation,
                                       const Eigen::Vector3f &focusPoint) {
  this->camLocation = camLocation;
  this->focusPoint = focusPoint;

  upVec << 0.0f, 1.0f, 0.0f;

  forward = (camLocation - focusPoint).normalized();
  right = upVec.cross(forward).normalized();
  upCam = forward.cross(right);

  ViewMatrix << right.x(), right.y(), right.z(), -right.dot(camLocation),
      upCam.x(), upCam.y(), upCam.z(), -upCam.dot(camLocation), forward.x(),
      forward.y(), forward.z(), -forward.dot(camLocation), 0.0f, 0.0f, 0.0f,
      1.0f;
}

Eigen::Matrix4Xf ViewTransformation::toCameraLocation(
    const Eigen::Matrix4Xf &homogeneous) const {
  return ViewMatrix * homogeneous;
}
