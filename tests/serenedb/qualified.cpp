namespace a {
template<class T> concept Number = sizeof(T) == 1;
}
namespace b {
struct Parse {
    template<class T> static constexpr int Number() { return sizeof(T); }
};
}
static_assert(b::Parse::Number<int>() == 4);
static_assert(a::Number<char>);
int main() {}
