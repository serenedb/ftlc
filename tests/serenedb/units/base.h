#pragma once
#ifdef ALSO
struct Also {};
#endif
template<auto... Ns> struct Axis {};
struct Bytes : Axis<unsigned{1}, unsigned{2}, unsigned{4}> {
    static int value() { return 7; }
};
