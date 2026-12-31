struct Base {
    virtual int value() const = 0;
};
struct Child : Base {
    int value() const override { return 2; }
};
int read(const Base& x);
