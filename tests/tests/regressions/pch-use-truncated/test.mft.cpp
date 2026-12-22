//type:fp
//source_files:header.h
//script:./compile_pch
// A precompiled header file is truncated or corrupted at various points before
// the compilation state saved in it.  The file is found to be invalid while
// determining whether it can be used, and the compilation continues without
// it (creating a new one).
#include "header.h"

int main() {
  return f(0);
}
