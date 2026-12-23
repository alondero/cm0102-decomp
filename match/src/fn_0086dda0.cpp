#include "match.h"

extern "C" u8 g_00ae2368[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b5ded8[];
#pragma pack(push, 1)
struct E210 { u8 a[0x86]; s32 id; u8 b[0x2c]; s32 val; u8 c[0x10]; s32 x, y; };
#pragma pack(pop)
struct T {
    s8 fn_0054cfb0();
    void fn_005ef270(s32, s32);
    void fn_0086dda0(s32);
};

void T::fn_0086dda0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (((T *)a1)->fn_0054cfb0() != *(u16 *)(self + 20) || *(s16 *)(a1 + 2) != *(s16 *)(self + 22)) {
        v5 = *(s32 *)g_00ae2368 + 16;
        E210 *p = *(E210 **)(self + 8);
        for (; v5 > 0; v5--, p++) {
            p->x = 0;
            p->y = 0;
        }
        *(s16 *)(self + 20) = ((T *)a1)->fn_0054cfb0();
        *(s16 *)(self + 22) = *(s16 *)(a1 + 2);
    }
    if (*(s16 *)a1 == 0) {
        E210 *q = *(E210 **)(self + 8);
        for (v1 = 0; v1 < *(s32 *)g_00ae2368 + 16; v1++, q++) {
            v4 = q->id;
            if (v4 != -1) {
                ((T *)*(s32 *)g_00b5ded8)->fn_005ef270(*(s32 *)g_00ae23bc + v4 * 110, q->val);
            }
            q->val = 0;
        }
    }
}
