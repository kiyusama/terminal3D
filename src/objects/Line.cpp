#include "Line.hpp"
#include <eigen3/Eigen/Dense>
#include <vector>

std::vector<Eigen::Vector3f> Line::setupObject() const
{
  float length = 10.0f;
  std::vector<Eigen::Vector3f> line;
  for (float i = -length; i <= length; ++i)
  {
    line.push_back(Eigen::Vector3f(i, 0.0f, 0.0f));
    line.push_back(Eigen::Vector3f(0.0f, i, 0.0f));
  }
  return line;
}
