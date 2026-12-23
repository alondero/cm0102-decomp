#include "match.h"

extern "C" u8 g_0096da00[];
struct T {
    void fn_00412ef0();
    void fn_00766f40();
};

void T::fn_00766f40()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)g_0096da00;
    ((T *)dst)->fn_00412ef0();
}
