#include "ObjectFacade.hpp"
#include "LineFactory.hpp"
#include "Object.hpp"
#include <eigen3/Eigen/Dense>
#include <memory>
#include <vector>

std::vector<Eigen::Vector3f> ObjectFacade::generateLine() {
  std::unique_ptr<ObjectFactory> factory = std::make_unique<LineFactory>();
  std::unique_ptr<Object> object = factory->create();
  std::vector<Eigen::Vector3f> inputPoints = object->setupObject();
  return inputPoints;
}
