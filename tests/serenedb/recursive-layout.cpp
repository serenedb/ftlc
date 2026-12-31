#include <memory>
#include <utility>

template<class T>
struct Table {
    using Slot = std::pair<unsigned long, T>;
    static constexpr bool fits = sizeof(Slot) <= 16;
};

struct Row {
    std::unique_ptr<Table<Row>> children;
    unsigned long fields[3];
};

int main() {
    return Table<Row>::fits || !Table<int>::fits;
}
