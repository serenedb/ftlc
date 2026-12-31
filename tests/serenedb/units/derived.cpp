#include "poly.h"
namespace second {
int offset() { return 6; }
}
namespace local {
using namespace second;
struct Leaf : Child {
    int value() const override { return offset(); }
};
}
int main() { return read(local::Leaf{}) != 10; }
