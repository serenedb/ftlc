#define LEVEL 17
enum { before = __COUNTER__ };
#include "pair.h"
static_assert(current == 17);
static_assert(left == 17);
static_assert(right == 17);
static_assert(ordinal == 1);
int base();
int main() { return base() + left - 27; }
