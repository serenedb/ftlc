int baud();
int main() {
    enum { B0, B1 } closest = B0;
    return baud() + closest;
}
