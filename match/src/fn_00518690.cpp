#include "match.h"

extern "C" u8 g_009693c8[];
struct T {
    u32 fn_0048c650();
    void fn_00518690();
};

void T::fn_00518690()
{
    void *self_arg = (void *)this;
    *(u32 *)self_arg = (u32)g_009693c8;
    ((T *)self_arg)->fn_0048c650();
}
