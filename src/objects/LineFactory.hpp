#ifndef LINEFACTORY_HPP
#define LINEFACTORY_HPP

#include "Object.hpp"
#include "ObjectFactory.hpp"
#include <memory>

class LineFactory : public ObjectFactory {
public:
  std::unique_ptr<Object> create() const override;

private:
};

#endif
