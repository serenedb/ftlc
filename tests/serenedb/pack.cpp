struct A { using Type = int; };
struct B { using Type = double; };
template<class... Ts> struct Axis {
    template<int K> using Field = Ts...[K]::Type;
};
static_assert(__is_same(Axis<A, B>::Field<0>, int));
static_assert(__is_same(Axis<A, B>::Field<1>, double));
int main() {}
