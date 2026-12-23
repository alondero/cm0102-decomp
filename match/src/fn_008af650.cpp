#include "match.h"

extern "C" u8 g_009703f0[];
struct T {
    void fn_00412ef0();
    void fn_008af650();
};

void T::fn_008af650()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)g_009703f0;
    ((T *)dst)->fn_00412ef0();
}
