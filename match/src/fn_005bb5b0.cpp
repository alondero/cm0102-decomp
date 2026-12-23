#include "match.h"

extern "C" u8 g_0096a904[];
struct T {
    u32 fn_0048c650();
    void fn_005bb5b0();
};

void T::fn_005bb5b0()
{
    void *self = (void *)this;
    *(u32 *)self = (u32)g_0096a904;
    ((T *)self)->fn_0048c650();
}
