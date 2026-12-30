// A precompiled header file is out of date because a header file it depends
// on has changed, but it is in a read-only PCH directory, so it cannot be
// removed or replaced. The compilation should continue without a PCH.

//type:fp
//script:./compile_pch
#include "header.h"

int main() {
  return 0;
}
