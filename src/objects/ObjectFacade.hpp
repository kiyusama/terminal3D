#ifndef OBJECTFACADE_HPP
#define OBJECTFACADE_HPP

#include <eigen3/Eigen/Dense>
#include <vector>

class ObjectFacade {
public:
  static std::vector<Eigen::Vector3f> generateLine();

private:
};

#endif
