#ifndef SCREENVIEWER_HPP
#define SCREENVIEWER_HPP

#include <eigen3/Eigen/Dense>
#include <string>

class ScreenViewer {
public:
  ScreenViewer(int sWidth, int sHeight);
  std::string toScreenImg(const Eigen::Matrix3Xf &viewportMat);

private:
  int sWidth, sHeight;
  std::string screenImg;
  void setupImg();
};

#endif
