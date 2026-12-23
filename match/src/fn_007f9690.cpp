#include "match.h"

extern "C" u8 g_00ae23bc[];
struct T {
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
    u32 fn_007f9690(s32, s32);
};

#pragma pack(push, 1)
struct R { s32 id; s32 k; u8 pad[9]; };
#pragma pack(pop)
u32 T::fn_007f9690(s32 a1, s32 a2)
{
    s32 found = 0;
    if (a2 != 0) {
        ((T *)a2)->fn_0068d080();
    }
    if (a1 == 0) {
        return 0;
    }
    for (s32 i = 0; i < *(s32 *)((u8 *)this + 100); i++) {
        R *r = *(R **)((u8 *)this + 92) + i;
        if (r->id == *(s32 *)a1) {
            if (a2 != 0) {
                ((T *)a2)->fn_0068d0d0(*(s32 *)g_00ae23bc + r->k * 110, 110);
            }
            found = 1;
        }
    }
    return found;
}
