#include <string>
#include <string_view>

struct Type {
    int id;
    static int get(std::string) { return 1; }
    static int get(const Type& base, std::string_view) { return base.id; }
    static int read(const Type& base, int offset = 0) { return base.id + offset; }
};

int calls;
Type object() {
    ++calls;
    return {5};
}

int main() {
    const Type base{19};
    const std::string s = "C";
    if (Type::get(base, s) != 19 || Type::read(base) != 19) return 1;
    if (object().get(s) != 1 || object().get(base, s) != 19) return 2;
    if (object().read(base) != 19 || calls != 3) return 3;
    auto lambda = []<class T>(T x) static { return x; };
    return lambda.operator()<int>(8) != 8;
}
