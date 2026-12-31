#include "state.h"
const int* address() { return &identity; }
int increment() { ++**slot; return count; }
