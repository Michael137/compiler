//type:fp
//source_files:header.h
//script:./compile_pch
// A precompiled header file is out of date because a header file it depends
// on has changed, but it is in a read-only PCH directory, so it cannot be
// removed or replaced.  The compilation should continue without a PCH.
#include "header.h"

int main() {
  return f(0);
}
