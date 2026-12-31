#include <type_traits>

struct Parent {};
struct Child : Parent {};
struct Other {};

template<class T>
struct Key {
    int number;
    Key(const std::type_identity_t<T>&, int n = 0) : number(n) {}
};
Key(const Parent&, int = 0) -> Key<Parent>;
Key(const Other&, int = 0) -> Key<Other>;

int main() {
    Child child;
    auto key = Key(child);
    static_assert(std::is_same_v<decltype(key), Key<Parent>>);
    return key.number != 0 || Key(Other{}, 3).number != 3;
}
