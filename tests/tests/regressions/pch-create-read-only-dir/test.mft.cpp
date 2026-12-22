//type:fp
//source_files:header.h
//script:./compile_pch
// The PCH directory is read-only, so the precompiled header file cannot be
// created.  The compilation should continue without it.
#include "header.h"

int main() {
  return f(0);
}
