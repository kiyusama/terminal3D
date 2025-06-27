#ifndef HOMOGENEOUSMATRIX_HPP
#define HOMOGENEOUSMATRIX_HPP

#include <eigen3/Eigen/Dense>
#include <vector>

class HomogeneousMatrix {
public:
  static Eigen::Matrix4Xf
  toHomogeneous(const std::vector<Eigen::Vector3f> &pointList);

private:
};

#endif
