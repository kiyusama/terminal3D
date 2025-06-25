#include "HomogeneousMatrix.hpp"
#include "Line.hpp"
#include "ProjectionFacade.hpp"
#include "ScreenViewer.hpp"
#include <chrono>
#include <eigen3/Eigen/Dense>
#include <eigen3/Eigen/src/Core/Matrix.h>
#include <iostream>
#include <string>
#include <thread>
#include <vector>

int main() {
  //  std::vector<Eigen::Vector3f> inputPoints = {
  //      Eigen::Vector3f(0.0f, 0.0f, 0.0f),  // 原点
  //      Eigen::Vector3f(-2.0f, 0.0f, 0.0f), // X軸上の点
  //      Eigen::Vector3f(0.0f, 5.0f, -7.0f), // Y軸上の点
  //      Eigen::Vector3f(0.0f, 0.0f, -3.0f), // Z軸上の点
  //      Eigen::Vector3f(2.5f, -1.0f, -5.0f) // 一般的な点
  //  };

  Line lineObj;
  std::vector<Eigen::Vector3f> inputPoints = lineObj.setupObject();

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
