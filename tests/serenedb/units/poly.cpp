#include "poly.h"
#include <utility>
namespace first {
int offset() { return 4; }
}
namespace local {
using namespace first;
using namespace std;
int add(int i) { return move(i) + offset(); }
}
int read(const Base& x) {
    const Child* child = dynamic_cast<const Child*>(&x);
    return child ? local::add(child->value()) : -1;
}
