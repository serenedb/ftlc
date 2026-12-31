#include <initializer_list>
int main() {
    std::initializer_list<int> values{1};
    return values.empty() || !std::initializer_list<int>{}.empty();
}
