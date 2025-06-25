#include "ScreenViewer.hpp"
#include <string>

ScreenViewer::ScreenViewer(int sWidth, int sHeight)
    : sWidth(sWidth), sHeight(sHeight),
      //' 'で初期化
      // 改行文字用に余分に確保
      screenImg((sWidth + 1) * sHeight, '~') {
  setupImg();
}

// 画面右端で改行
void ScreenViewer::setupImg() {
  // テスト用
  for (char &c : screenImg) {
    c = '~';
  }

  for (int i = 1; i <= sHeight; ++i) {
    screenImg[(sWidth + 1) * i - 1] = '\n';
  }
}

std::string ScreenViewer::toScreenImg(const Eigen::Matrix3Xf &viewportMat) {

  int index;
  for (int i = 0; i < viewportMat.cols(); ++i) {
    // 改行文字分空ける必要あり
    index = (int)viewportMat(0, i) + (int)viewportMat(1, i) * (sWidth + 1);

    screenImg[index] = '@';
  }

  return screenImg;
}
