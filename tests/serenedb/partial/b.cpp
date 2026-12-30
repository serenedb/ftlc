#include "type.h"
template<class T> struct Other {};
int f();
int main() { return f() + Type<Other<int>>::id() - 3; }
