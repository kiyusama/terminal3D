#include "ProjectionFacade.hpp"
#include "ProjectionMatrix.hpp"
#include "TransformationMatrix.hpp"
#include "ViewTransformation.hpp"
#include "ViewportConverter.hpp"
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>

ProjectionFacade::ProjectionFacade(int sWidth, int sHeight,
                                   const Eigen::Vector3f &cameraLocation,
                                   const Eigen::Vector3f &focusPoint)

    : transformation(), viewTransformation(cameraLocation, focusPoint),
      projection(sWidth, sHeight), viewport(sWidth, sHeight) {}

Eigen::Matrix3Xf ProjectionFacade::to2D(const Eigen::Matrix4Xf &homoMat,
                                        float angleX, float angleY,
                                        float angleZ, float tx, float ty,
                                        float tz) {

  transformation.setAngle(angleX, angleY, angleZ);
  transformation.setTranslation(tx, ty, tz);
  transformation.updateMatrix();

  Eigen::Matrix4Xf transformedHomoMat = transformation.transform(homoMat);
  Eigen::Matrix4Xf viewtransMat =
      viewTransformation.toCameraLocation(transformedHomoMat);
  Eigen::Matrix4Xf projectionMat = projection.projection(viewtransMat);
  Eigen::Matrix3Xf viewportMat = viewport.toViewport(projectionMat);

  return viewportMat;
}
