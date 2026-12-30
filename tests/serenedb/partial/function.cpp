#include <functional>
#include <string>
#include <utility>
using Notice = std::function<void(std::string)>;
struct Context {
    Notice notice;
};
struct Parser {
    Notice notice;
    explicit Parser(Context c) : notice{std::move(c.notice)} {}
};
int main() {
    Parser parser({[](std::string) {}});
    parser.notice("test");
}
