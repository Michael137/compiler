struct A { int i; };
static int f(int i) { struct A a; a.i = i; return a.i; }
