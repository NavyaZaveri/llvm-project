// RUN: %clang_cc1 -triple x86_64-unknown-linux-gnu -std=c++20 -x c++-header -emit-pch -o %t %s
// RUN: llvm-bcanalyzer -dump %t | FileCheck %s

// String bytes must not be sign-extended by the compiler host.
constexpr char bytes[] = "\x00\x7f\x80\xff";

// CHECK: <EXPR_STRING_LITERAL {{.*}} op{{[0-9]+}}=0 op{{[0-9]+}}=127 op{{[0-9]+}}=128 op{{[0-9]+}}=255/>
