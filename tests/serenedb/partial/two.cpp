#define EXTRA
#include "shared.h"
int first();
int main() { return first() + Type<Wrapper<char>>::id() + flag<Wrapper<char>> - 28; }
