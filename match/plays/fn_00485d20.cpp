#include "match.h"

extern "C" s32 g_0098e8c8;
extern "C" s8 g_00adab33;
extern "C" u8 g_00ae1050[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s32 fn_004cf5a0(s32);
    u8 fn_00868020(s32, s32);
};

s32 fn_00485d20(s32 a1, s32 a2)
{
    u8 whole_frame[464];






    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = g_0098e8c8;
    *&(*(s32 *)(whole_frame + 32)) = v11;
    memset((s32 *)(*(u8 (*)[28])(whole_frame + 36)), 0, 26);
    *&(*(s32 *)(whole_frame + 0)) = v11;
    memset((s32 *)(*(u8 (*)[28])(whole_frame + 4)), 0, 26);
    v6 = -1;
    v10 = *(s32 *)a1;
    v9 = *(s32 *)a2;
    v5 = 255;
    if (v10 == 0) {
        return 1;
    }
    if (v9 == 0) {
        return -1;
    }
    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v10);
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v9);
    if (v8 != 0) {
        v5 = ((T *)v8)->fn_00868020((u32)&(*(s32 *)(whole_frame + 32)), 30);
    }
    if (v7 != 0) {
        v6 = ((T *)v7)->fn_00868020((u32)&(*(s32 *)(whole_frame + 0)), 30);
    }
    v4 = v6 - v5;
    if (v4 != 0) {
        return v4;
    }
    v3 = strcmp((s8 *)&(*(s32 *)(whole_frame + 32)), (s8 *)&(*(s32 *)(whole_frame + 0)));
    if ((s8)v3 != 0) {
        return (s8)v3;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    fn_0053dba0(v2, (u32)(*(u8 (*)[200])(whole_frame + 264)), 200, g_00adab33);
    fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 64)), 200, g_00adab33);
    return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 264)), (u32)(*(u8 (*)[200])(whole_frame + 64)), 1, 0);
}
