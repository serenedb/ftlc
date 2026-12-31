template<int I> struct Result {};
template<int I> constexpr int extract(Result<I>) { return I; }
Result<1> convert(int);
Result<2> convert(double);
template<class T> constexpr int kind() {
    using R = decltype(convert(T{}));
    return extract(R{});
}
template<int... I> struct Spec {};
template<class... Ts> using Format = Spec<kind<Ts>()...>;

struct Logger {
    template<class T, class... Ts>
    int log(Format<T, Ts...>, T, Ts...) { return 9; }
};
int main() {
    Logger logger;
    return logger.log(Spec<1>{}, 3) != 9 || logger.log(Spec<2, 1>{}, 4., 3) != 9;
}
