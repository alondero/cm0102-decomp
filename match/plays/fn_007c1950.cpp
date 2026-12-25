#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_007c1950(s32);
};

s8 T::fn_007c1950(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    u8 v6;
    u8 v7;
    s32 v8;
    s32 v9;
    u8 v10;
    u8 v11;
    s32 v12;
    u8 v13;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1141);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v8 = *(s32 *)(self + 48);
    v9 = *(s32 *)a1 * 39;
    v7 = *(u8 *)(v9 + v8 + 36);
    v12 = v9 + v8;
    v6 = v7 & 15;
    if (v6 != 0) {
        v5 = v6 * 4;
    } else {
        v5 = 27;
    }
    if ((s8)(v7 & 240) != 0) {
        v4 = v5 + (u8)(v7 >> 4) * 4;
    } else {
        v4 = v5 + 27;
    }
    v11 = *(u8 *)(v12 + 37);
    v10 = v11 & 15;
    if (v10 != 0) {
        v3 = v4 + v10 * 4;
    } else {
        v3 = v4 + 27;
    }
    if ((s8)(v11 & 240) != 0) {
        v2 = v3 + (u8)(v11 >> 4) * 4;
    } else {
        v2 = v3 + 27;
    }
    v13 = ((Bits0_4 *)(v12 + 38))->field;
    if (v13 != 0) {
        v1 = v2 + v13 * 4;
    } else {
        v1 = v2 + 27;
    }
    return v1 / 4;
}
