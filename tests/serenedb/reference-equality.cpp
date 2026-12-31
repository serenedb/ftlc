#include <functional>
#include <vector>

namespace db {
struct Signature {
    int id;
    std::vector<std::reference_wrapper<Signature>> children;
    friend bool operator==(const Signature& a, const Signature& b) {
        return a.id == b.id && a.children == b.children;
    }
};
}

int main() {
    using db::Signature;
    Signature a{1}, b{1}, c{2};
    using Ref = std::reference_wrapper<Signature>;
    if (!std::equal_to<Ref>{}(std::ref(a), std::ref(b)) || std::equal_to<Ref>{}(a, c)) return 1;
    if (!(std::ref(a) == b) || !(c != std::ref(b))) return 2;
    return std::ref(a) != std::cref(b) || std::cref(c) == std::ref(b);
}
