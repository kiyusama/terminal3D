#ifndef OBJECT_HPP
#define OBJECT_HPP

#include <eigen3/Eigen/Dense>
#include <vector>

class Object {
public:
  virtual std::vector<Eigen::Vector3f> setupObject() const = 0;
  virtual ~Object() = default;

private:
};

#endif
