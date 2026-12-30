#include <string>
#include <utility>
#include <vector>

struct Type {
    Type(int) {}
};
int tuple(std::vector<Type>) { return 1; }
int tuple(std::vector<std::pair<std::string, Type>>) { return 2; }

int main() {
    Type value(1);
    return tuple({value, value}) != 1 || tuple({{"a", value}, {"b", value}, {"c", value}}) != 2;
}
