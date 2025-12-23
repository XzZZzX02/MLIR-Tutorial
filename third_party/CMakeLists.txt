set(LLVM_ENABLE_PROJECTS "mlir;clang" CACHE STRING " " FORCE) 
set(LLVM_TARGETS_TO_BUILD "Native;NVPTX" CACHE STRING " " FORCE) 
set(CMAKE_BUILD_TYPE "RelWithDebInfo" CACHE STRING "Build type" FORCE)
add_subdirectory(llvm-project/llvm)