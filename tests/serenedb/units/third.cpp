extern "C" int first();
extern "C" int second();
int main() { return first() + second() - VALUE - 1; }
