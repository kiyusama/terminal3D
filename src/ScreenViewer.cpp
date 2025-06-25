#include "ScreenViewer.hpp"
#include <string>

ScreenViewer::ScreenViewer(int sWidth, int sHeight)
    : sWidth(sWidth), sHeight(sHeight),
      //' 'で初期化
      screenImg(sWidth * sHeight, '~') {
  setupImg();
}

void ScreenViewer::setupImg() {
  for (int i = sHeight; i >= 0; --i) {
    screenImg[sWidth * i] = '\n';
  }
}

std::string ScreenViewer::toScreenImg(Eigen::Matrix3Xf viewportMat) {
  int index;
  for (int i = 0; i < viewportMat.cols(); ++i) {
    index = (int)viewportMat(0, i) + (int)viewportMat(1, i) * sWidth;

    screenImg[index] = '@';
  }

  return screenImg;
}
