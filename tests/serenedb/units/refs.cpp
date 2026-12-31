#include <functional>
#include <string>
std::string change(std::string& value) { return value += "b"; }
std::string copy(const std::string& value) { return value; }
std::string (*write_value)(std::string&) = change;
std::function<std::string(const std::string&)> read_value = copy;
int main() {
    std::string value = "a";
    return write_value(value) != "ab" || read_value(value) != "ab";
}
