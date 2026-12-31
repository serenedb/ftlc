enum class Letter : unsigned long { A, B };
constexpr bool matches(Letter, char) { return false; }
constexpr bool matches(Letter a, Letter b) { return a == b; }

template<bool value> struct Test {
    constexpr bool ok() const { return value; }
};

template<Letter a, Letter b>
constexpr bool same(Test<matches(a, b)> t = {}) {
    return t.ok();
}

int main() {
    return !same<Letter::A, Letter::A>() || same<Letter::A, Letter::B>();
}
