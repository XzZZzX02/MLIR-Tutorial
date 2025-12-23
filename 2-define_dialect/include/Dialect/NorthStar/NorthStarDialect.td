#ifndef __DIALECT_NORTHSTAR_NORTHSTARDIALECT_TD__
#define __DIALECT_NORTHSTAR_NORTHSTARDIALECT_TD__

include "mlir/IR/DialectBase.td"

def NorthStarDialect : Dialect {
    let name = "northstar";
    let summary = "NorthStar dialect";
    let description = "A sample dialect for the MLIR tutorial.";
    let dependentDialects = ["::mlir::tensor::TensorDialect"];
    // 用于生成标准的属性管理的代码【4-7】
    let discardableAttrs = (ins);
    let cppNamespace = "::mlir::northstar";
    // 额外的声明，类型为code
    let extraClassDeclaration = [{
        static void sayHello();
    }];
    // 规范化的声明，类型为bit，true/false
    let hasConstantMaterializer = 0;
    // 是否生成默认的析构函数
    let hasNonDefaultDestructor = 1;
    // 操作数的属性检验
    let hasOperationAttrVerify = 0;
    // Region的属性检验
    let hasRegionArgAttrVerify = 0;
    // RegionResult的属性检验
    let hasRegionResultAttrVerify = 0;
    let hasOperationInterfaceFallback = 0;
    // 是否使用MLIR默认的属性解析输出, 推荐使用
    let useDefaultAttributePrinterParser = 0;
    // 是否有规范化pattern
    let hasCanonicalizer = 0;
    let isExtensible = 0;
    let usePropertiesForAttributes = 1;
}

#endif // __DIALECT_NORTHSTAR_NORTHSTARDIALECT_TD__