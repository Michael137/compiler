//type:fc
//script:./compile_pch
// An old precompiled header file exists in a read-only PCH directory, so it
// cannot be replaced.  The file was explicitly requested with --create_pch, so
// this is a catastrophic error.
#include "header.h"

int main() {
  return 0;
}
