#include <functional>
#include <memory>

namespace {
int count;
void add(int n) { count += n; }
struct Local {
    ~Local() { add(2); }
    int operator()(int n) const { add(n); return count; }
};
template<class T> void update(T n) { add(n); }
}

int invoke() {
    auto callback = &update<int>;
    callback(3);
    {
        auto obj = std::make_shared<Local>();
        std::function<int(int)> f = [obj](int n) { return (*obj)(n); };
        if (f(4) != 7) return -1;
    }
    return count;
}
