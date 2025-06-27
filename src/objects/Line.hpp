#ifndef LINE_HPP
#define LINE_HPP

#include "Object.hpp"

class Line : public Object {
public:
  std::vector<Eigen::Vector3f> setupObject() const override;

private:
};

#endif
