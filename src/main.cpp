#include "matrices/HomogeneousMatrix.hpp"
#include "matrices/ProjectionFacade.hpp"
#include "matrices/ScreenViewer.hpp"
#include "objects/LineFactory.hpp"
#include "objects/ObjectFactory.hpp"
#include <chrono>
#include <eigen3/Eigen/Dense>
#include <iostream>
#include <memory>
#include <string>
#include <thread>
#include <vector>

int main() {

  std::unique_ptr<ObjectFactory> factory;
  factory = std::make_unique<LineFactory>();
  std::unique_ptr<Object> object = factory->create();

  std::vector<Eigen::Vector3f> inputPoints = object->setupObject();

  int sWidth = 100;
  int sHeight = 30;

  Eigen::Vector3f camLocation(0.0f, 0.0f, 30.0f);
  Eigen::Vector3f focusPoint(0.0f, 0.0f, 0.0f);

  Eigen::Matrix4Xf homoMat = HomogeneousMatrix::toHomogeneous(inputPoints);

  std::string screenImg;

  ProjectionFacade projectionFacade(sWidth, sHeight, camLocation, focusPoint);
  ScreenViewer screenViewer(sWidth, sHeight);

  float angleX = 0.0f;
  float angleY = 0.0f;
  float angleZ = 0.0f;
  float tx = 0.0f;
  float ty = 0.0f;
  float tz = 0.0f;

  while (true) {

    Eigen::Matrix3Xf viewportMat =
        projectionFacade.to2D(homoMat, angleX, angleY, angleZ, tx, ty, tz);

    screenViewer.setupImg();
    screenImg = screenViewer.toScreenImg(viewportMat);

    std::cout << screenImg << std::endl;
    std::cout << "\x1b[H{}" << std::endl;

    angleX += 0.01f;
    angleY += 0.02f;
    angleZ += 0.03f;

    std::this_thread::sleep_for(std::chrono::milliseconds(10));
  }
}
