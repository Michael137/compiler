//type:fp
//source_files:header.h
//script:./compile_pch
// Writing the precompiled header file fails because the file size limit is
// exceeded.  The compilation should continue without a PCH, and the
// partially written file should be removed.
#include "header.h"

int main() {
  return f(0);
}
