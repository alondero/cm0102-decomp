#include "match.h"

extern "C" u8 g_00b67a50[];
struct T {
    void fn_006b55c0(s32);
};

void fn_005d61b0()
{
    s32 v1;
    v1 = *(s32 *)g_00b67a50;
    if (v1 != 0) {
        ((T *)v1)->fn_006b55c0(0);
    }
}
