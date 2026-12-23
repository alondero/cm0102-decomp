#include "match.h"

extern "C" u8 g_0096a994[];
struct T {
    u32 fn_0048c650();
    void fn_005bb580();
};

void T::fn_005bb580()
{
    void *self = (void *)this;
    *(u32 *)self = (u32)g_0096a994;
    ((T *)self)->fn_0048c650();
}
