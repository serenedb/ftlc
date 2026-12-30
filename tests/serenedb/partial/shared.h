#pragma once
#include "type.h"
#ifdef EXTRA
struct Extra {};
#endif
template<class T> struct Wrapper {};
template<class T> struct Type<Wrapper<T>> { static int id() { return 7; } };
template<class T> constexpr int flag = 1;
template<class T> constexpr int flag<Wrapper<T>> = 7;
