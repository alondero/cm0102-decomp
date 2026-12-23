#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00912bd0();
    s16 fn_00912db0(u8);
};

void T::fn_00912bd0()
{
    s32 self = (s32)this;
    u8 local_21c[12];
    u8 local_210[12];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    *(s8 *)local_210 = 0;
    *(s8 *)(local_210 + 1) = 0;
    *(s8 *)(local_210 + 2) = 0;
    *(s8 *)(local_210 + 3) = 0;
    *(s8 *)(local_210 + 4) = 0;
    *(s8 *)(local_210 + 5) = 0;
    *(s8 *)(local_210 + 6) = 0;
    *(s8 *)(local_210 + 7) = 0;
    *(s8 *)(local_210 + 8) = 0;
    *(s8 *)(local_210 + 9) = 0;
    *(s8 *)local_21c = 0;
    *(s8 *)(local_21c + 1) = 1;
    *(s8 *)(local_21c + 2) = 2;
    *(s8 *)(local_21c + 3) = 3;
    *(s8 *)(local_21c + 4) = 4;
    *(s8 *)(local_21c + 5) = 5;
    *(s8 *)(local_21c + 6) = 6;
    *(s8 *)(local_21c + 7) = 7;
    *(s8 *)(local_21c + 8) = 8;
    *(s8 *)(local_21c + 9) = 9;
    v5 = 0;
    v7 = 20;
    do {
        v9 = fn_0090cfc0(10);
        v10 = fn_0090cfc0(10);
        v8 = *(s8 *)((u32)local_21c + v9);
        v7 = v7 - 1;
        *(s8 *)((u32)local_21c + v9) = *(s8 *)((u32)local_21c + v10);
        *(s8 *)((u32)local_21c + v10) = v8;
    } while (v7 != 0);
    v6 = fn_00944e46(160);
    *(s32 *)(self + 247) = v6;
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, v6, v6, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 832);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = 0;
    while (v1 < 4) {
        if (v5 >= *(s32 *)(self + 243)) {
            break;
        }
        v2 = 0;
        while (v2 < 10) {
            if (v5 >= *(s32 *)(self + 243)) {
                break;
            }
            v4 = *(s8 *)((u32)local_21c + v2);
            if (v4 < 10) {
                v3 = *(s8 *)((u32)local_210 + v4);
                if (v3 < ((T *)self)->fn_00912db0((s8)(v4 - 1))) {
                    *(s32 *)(*(s32 *)(self + 247) + v3 * 4 + v4 * 16) = *(s32 *)(*(s32 *)(self + 239) + v5 * 4);
                    v5 = v5 + 1;
                    *(s8 *)((u32)local_210 + v4) = v3 + 1;
                }
            }
            v2 = v2 + 1;
        }
        v1 = v1 + 1;
    }
}
