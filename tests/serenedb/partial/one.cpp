#include "shared.h"
int first() { return Type<Wrapper<int>>::id() + flag<Wrapper<int>>; }
