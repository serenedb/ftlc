struct Cache {
    template<class... Ts>
    int get(int key = 0, Ts&&... args) { return key + sizeof...(args); }
};
int main() {
    Cache cache;
    return cache.get() || cache.get(1, 2, 3) != 3;
}
