int sum(const int& a, const int& b) { return a + b; }
template<auto Fn>
constexpr auto wrap = []<class R, class A, class B>(R (*)(const A&, const B&)) {
    return +[](const A& a, const B& b) { return Fn(a, b); };
}(Fn);
auto pointer() { return wrap<&sum>; }

int count;
template<int I>
auto value = []() { return ++count + I; }();
int read() { return value<4>; }

template<int I>
constexpr auto number = []() { return I + 1; }();
static_assert(number<3> == 4);

int main() {
    if (pointer() != wrap<&sum> || wrap<&sum>(7, 9) != 16) return 1;
    return read() != 5 || read() != 5 || count != 1;
}
