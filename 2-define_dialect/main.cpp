#include "Dialect/NorthStar/NorthStarDialect.h"
#include "mlir/IR/DialectRegistry.h"
#include "mlir/IR/MLIRContext.h"
void CH2() {
  mlir::DialectRegistry registry;
  mlir::MLIRContext context(registry);
  auto d = context.getOrLoadDialect<mlir::north_star::NorthStarDialect>();
  d->sayHello();
}
int main() { CH2(); }