#include <functional>
#include <span>

struct Row { int value; };

int sum(std::span<const std::reference_wrapper<const Row>> rows) {
    int total = 0;
    for (const Row& row : rows) total += row.value;
    return total;
}

int first(std::span<const std::reference_wrapper<int>> values) {
    return ++values[0].get();
}

int main() {
    Row a{3};
    const Row b{5};
    if (sum({a, b}) != 8 || sum({b}) != 5) return 1;
    return first({a.value}) != 4 || a.value != 4;
}
