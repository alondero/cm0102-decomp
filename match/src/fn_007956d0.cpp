#include "match.h"

struct T {
    void fn_007953d0(u32, u32, u32, u32, u32);
    u32 fn_00795660(u32, u32);
    void fn_007956d0(u32, u32, u32, u32, u32);
};

void T::fn_007956d0(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)
{
    u32 self = (u32)this;
    u32 a;
    u32 b;
    u32 c;
    ((T *)self)->fn_00795660(first, second);
    c = fifth;
    b = fourth;
    a = third;
    ((T *)self)->fn_007953d0(first, second, a, b, c);
}
