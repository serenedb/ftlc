#include "type.h"
namespace a { namespace { template<bool B> struct Impl {}; } }
template<bool B> struct Type<a::Impl<B>> { static int id() { return 2; } };
int f() { return Type<a::Impl<true>>::id(); }
