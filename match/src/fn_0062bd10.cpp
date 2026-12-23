#include "match.h"

extern "C" u8 g_00ae2364[];
s16 fn_0090cfc0(s32);
#pragma pack(push, 1)
struct R { u8 p[10]; s16 f10; s16 f12; u8 q[17]; };
struct Tab { R *r; };
#pragma pack(pop)
struct T {
    void fn_0062bd10(s32, s16, s16);
};

void T::fn_0062bd10(s32 a1, s16 a2, s16 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 != 0 && *(s32 *)a1 < *(s32 *)g_00ae2364) {
        ((Tab *)self)->r[*(s32 *)a1].f10 = a2;
        if (((Tab *)self)->r[*(s32 *)a1].f12 < -1000) {
            ((Tab *)self)->r[*(s32 *)a1].f12 = (s32)(((float)((Tab *)self)->r[*(s32 *)a1].f12 * -0.0035 - 2.5) * (double)a3) + ((Tab *)self)->r[*(s32 *)a1].f12;
            return;
        }
        if (((Tab *)self)->r[*(s32 *)a1].f12 < -(s16)(*(s8 *)(*(s32 *)(a1 + 97) + 68) + *(s8 *)(*(s32 *)(a1 + 97) + 60) + *(s8 *)(a1 + 91)) + 1200) {
            ((Tab *)self)->r[*(s32 *)a1].f12 = ((Tab *)self)->r[*(s32 *)a1].f12 + a3;
            return;
        }
        if (((Tab *)self)->r[*(s32 *)a1].f12 < 1250) {
            ((Tab *)self)->r[*(s32 *)a1].f12 += fn_0090cfc0(a3) + 1;
        }
    }
}
