#include <functional>
typedef struct { int value; } Object;
std::function<int(Object*)> read_value = [](Object* obj) { return obj->value; };
extern "C" int test();
int main() {
    Object obj{5};
    return test() + read_value(&obj) - 12;
}
