#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004c08f0(s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    void fn_004a2540(s32, u8);
    void fn_0068a850();
};

void T::fn_0068a850()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x189e);
            }
        }
        v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v1 == 0) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 0x18a6);
            }
        }
        v10 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v5 = 0;
    if (*(s16 *)(self + 62) > 0) {
        v6 = 0;
        v8 = v1;
        do {
            v5 = v5 + 1;
            v9 = v8 + 4;
            v7 = v6 + 59;
            *(s32 *)v8 = *(s32 *)(*(s32 *)(self + 177) + v6);
            v6 = v7;
            v8 = v9;
        } while (v5 < *(s16 *)(self + 62));
    }
    fn_004c08f0(v1, *(s16 *)(self + 62));
    if (*(s16 *)(self + 62) > 0) {
        v2 = 0;
        v4 = v1;
        do {
            v3 = *(s32 *)v4;
            if (v3 != 0) {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(v3, (s8)(v2 + 1));
            }
            v2 = v2 + 1;
            v4 = v4 + 4;
        } while (v2 < *(s16 *)(self + 62));
    }
    fn_009452ca(v1);
}
