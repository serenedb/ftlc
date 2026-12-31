namespace outer {
template<class T> struct Type {};
namespace inner {
template<class T> concept Type = sizeof(T) == 4;
template<class T> struct Check {
    static constexpr bool value = Type<T>;
};
static_assert(Check<int>::value);
static_assert(!Check<char>::value);
}
}
int main() {}
