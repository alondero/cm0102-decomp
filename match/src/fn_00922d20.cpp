#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4dec[];
extern "C" u8 g_00ad4e2c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cba0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946fd8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
struct T {
    s8 fn_00922d20(s32, s32);
};

s8 T::fn_00922d20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 nums[18];
    u8 local_a98[256];
    u8 local_998[256];
    u8 local_898[200];
    u8 local_7d0[2000];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    if (a1 == 0) {
        {
            struct { u8 a[256]; u8 b[256]; } f;
            
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)f.a, (s32)f.b);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)f.a, (s32)f.b, 234);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_0090cba0(a1, (u32)local_7d0) == 0) {
        return 0;
    }
    if (fn_00946fd8((u32)local_7d0, (u32)g_00ad4e2c, (u32)local_898, (u32)&nums[17], (u32)&nums[0], (u32)&nums[1], (u32)&nums[2], (u32)&nums[3], (u32)&nums[4], (u32)&nums[5], (u32)&nums[6], (u32)&nums[7], (u32)&nums[8], (u32)&nums[9], (u32)&nums[10], (u32)&nums[11], (u32)&nums[12], (u32)&nums[13], (u32)&nums[14], (u32)&nums[15], (u32)&nums[16]) != 19) {
        return 0;
    }
    v17 = *(s8 *)&nums[0];
    *(s16 *)a2 = *(s16 *)&nums[17];
    v16 = *(s8 *)&nums[1];
    *(s8 *)(a2 + 2) = v17;
    v15 = *(s8 *)&nums[2];
    *(s8 *)(a2 + 3) = v16;
    v14 = *(s8 *)&nums[3];
    *(s8 *)(a2 + 4) = v15;
    v13 = *(s8 *)&nums[4];
    *(s8 *)(a2 + 5) = v14;
    v12 = *(s8 *)&nums[5];
    *(s8 *)(a2 + 6) = v13;
    v11 = *(s8 *)&nums[6];
    *(s8 *)(a2 + 7) = v12;
    v10 = *(s8 *)&nums[7];
    *(s8 *)(a2 + 8) = v11;
    v9 = *(s8 *)&nums[8];
    *(s8 *)(a2 + 9) = v10;
    v8 = *(s8 *)&nums[9];
    *(s8 *)(a2 + 10) = v9;
    v7 = *(s8 *)&nums[10];
    *(s8 *)(a2 + 11) = v8;
    v6 = *(s8 *)&nums[11];
    *(s8 *)(a2 + 12) = v7;
    v5 = *(s8 *)&nums[12];
    *(s8 *)(a2 + 13) = v6;
    v4 = *(s8 *)&nums[13];
    *(s8 *)(a2 + 14) = v5;
    v3 = *(s8 *)&nums[14];
    *(s8 *)(a2 + 15) = v4;
    v2 = *(s8 *)&nums[15];
    *(s8 *)(a2 + 16) = v3;
    v1 = *(s8 *)&nums[16];
    *(s8 *)(a2 + 17) = v2;
    *(s8 *)(a2 + 18) = v1;
    return 1;
}
