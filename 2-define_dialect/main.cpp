#include "Dialect/NorthStar/NorthStarDialect.h"
#include "mlir/IR/DialectRegistry.h"
#include "mlir/IR/MLIRContext.h"

void CH2() {
    mlir::DialectRegistry registry;
    mlir::MLIRContext context(registry);
    auto dialect =
        context.getOrLoadDialect<mlir::northstar::NorthStarDialect>();
    dialect->sayHello();
}

int main() {
    CH2();
    return 0;
}