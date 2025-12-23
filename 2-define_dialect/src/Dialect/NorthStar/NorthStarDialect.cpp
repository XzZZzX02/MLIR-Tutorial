#include "Dialect/NorthStar/NorthStarDialect.h"

#include <iostream>

#include "llvm/Support/Printable.h"
#include "llvm/Support/raw_os_ostream.h"
#include "llvm/Support/raw_ostream.h"
#include "mlir/Dialect/Tensor/IR/Tensor.h"
#define FIX
#include "Dialect/NorthStar/NorthStarDialect.cpp.inc"
#undef FIX

namespace mlir {
namespace north_star {
void NorthStarDialect::initialize() {
  llvm::outs() << "initialize NorthStar Dialect"
               << "\n";
}

NorthStarDialect::~NorthStarDialect() {
  llvm::outs() << "deconstruct NorthStar Dialect"
               << "\n";
}

void NorthStarDialect::sayHello() {
  llvm::outs() << "hello NorthStar Dialect"
               << "\n";
}
}  // namespace north_star
}  // namespace mlir