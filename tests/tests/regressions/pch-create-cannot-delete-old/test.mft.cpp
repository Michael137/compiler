//type:fp
//source_files:header.h
//script:./compile_pch
// An old precompiled header file exists in a read-only PCH directory, so it
// cannot be replaced.  The compilation should continue without creating a
// new one.
#include "header.h"

int main() {
  return f(0);
}
