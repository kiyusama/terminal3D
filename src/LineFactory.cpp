#include "LineFactory.hpp"
#include "Line.hpp"
#include "Object.hpp"
#include <memory>

std::unique_ptr<Object> LineFactory::create() const {
  return std::make_unique<Line>();
}
