#include <span>
int main() {
    const unsigned data[1][2] = {{1, 2}};
    const unsigned (*p)[2] = data;
    std::span<const unsigned[2]> pairs{p, 1};
    return pairs[0][1] - 2;
}
