#include "match.h"

extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf740[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_00859570(s32, s32);
};

void T::fn_00859570(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    memset((s32 *)a2, -1, 42);
    v2 = *(s32 *)a1;
    if (v2 != *(s32 *)g_009cf624 && v2 != *(s32 *)g_009cf740) {
        v1 = *(s16 *)(a1 + 44);
        if (v1 == 2000) {
            *(s8 *)(a2 + 5) = 4;
            return;
        }
        if (v1 != 2001 && v1 != 2002) {
            *(s8 *)(a2 + 5) = 2;
            return;
        }
    } else {
        if (*(s16 *)(a1 + 44) == 2000) {
            *(s8 *)(a2 + 5) = 4;
            return;
        }
    }
    *(s8 *)(a2 + 5) = 3;
}
