#include "match.h"

extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b5ded8[];
extern "C" u8 g_00b67a30[];
s32 fn_0082ff40(s32);
extern "C" s32 fn_00944c94(s32);
struct T {
    void fn_005cc830();
    void fn_005d7b70();
};

s32 fn_005cc7d0()
{
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = fn_0082ff40(1);
    v3 = *(s32 *)g_00b5ded8;
    if (v3 != 0) {
        ((T *)v3)->fn_005cc830();
        v1 = fn_00944c94(v3);
        *(s32 *)g_00b5ded8 = 0;
    }
    v2 = *(s32 *)g_00ae3138;
    if (v2 != 0) {
        ((T *)v2)->fn_005d7b70();
        v1 = fn_00944c94(v2);
        *(s32 *)g_00ae3138 = 0;
    }
    *(s32 *)g_00b67a30 = 0;
    return v1;
}
