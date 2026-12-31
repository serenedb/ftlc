#include "state.h"
const int* address();
int increment();
int read_state();
int main() {
    if (address() == &identity || increment() != 6 || read_state() != 5) return 1;
    ++**slot;
    return count != 6 || increment() != 7 || read_state() != 5;
}
