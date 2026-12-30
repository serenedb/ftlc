typedef struct { int value; } Number;
typedef struct { int value; } Count;
typedef int (*Read)(Number*);
typedef int (*Other)(Count*);
int read_number(Number* n) { return n->value; }
int read_count(Count* n) { return n->value; }
int apply(Read fn, Number* n) { return fn(n); }
int invoke(Other fn, Count* n) { return fn(n); }
int test(void) {
    Number n = {3};
    Count c = {4};
    Other other = (Other)read_number;
    return apply((Read)other, &n) + invoke(read_count, &c);
}
