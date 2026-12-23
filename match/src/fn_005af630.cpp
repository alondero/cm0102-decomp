#include "match.h"

extern "C" u8 g_009cc270[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005af630(s32);
    s32 fn_005af6e0(s32);
    void fn_005afd70(s32);
};

u32 T::fn_005af630(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    memset((s32 *)self, 0, 64);
    if (*(s8 *)g_009cc270 != 0 && a1 != 0 && ((T *)self)->fn_005af6e0(a1) == 0) {
        v1 = 0;
        do {
            v3 = *(s32 *)g_00ae23bc;
            v2 = (*(s32 *)g_00ae2364 - v1 - 1) * 110 + v3;
            if (*(s8 *)(v2 + 95) == 1) {
                ((T *)self)->fn_005afd70(v2);
            }
            v1 = v1 + 1;
        } while (v1 < 16);
    }
    return self;
}
