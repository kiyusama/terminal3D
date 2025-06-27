#ifndef OBJECTFACTORY_HPP
#define OBJECTFACTORY_HPP

#include "Object.hpp"
#include <memory>

class ObjectFactory {
public:
  virtual std::unique_ptr<Object> create() const = 0;
  virtual ~ObjectFactory() = default;

private:
};
#endif
