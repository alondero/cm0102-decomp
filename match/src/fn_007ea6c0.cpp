#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf91c[];
extern "C" u8 g_009cf92c[];
extern "C" u8 g_00a7ac8c[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s16, s16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00687430(s16, s32, u8, s32);
    u32 fn_007ea6c0();
};

u32 T::fn_007ea6c0()
{
    s32 self = (s32)this;
    u8 local_248[72];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v1 = 0;
    *(s16 *)(self + 62) = 18;
    v9 = fn_00944e46(1062);
    *(s32 *)(self + 177) = v9;
    if (v9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ac8c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 240);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v4 = *(s32 *)g_00ae235c;
        v6 = *(s32 *)g_00ae23b4;
        v5 = 0;
        if (v4 > 0) {
            v7 = *(s32 *)g_009cf92c;
            do {
                v8 = *(s32 *)(v6 + 87);
                if (v8 != 0 && *(s32 *)v8 == v7 && v1 < 18) {
                    *(s32 *)((u32)local_248 + v1++ * 4) = v6;
                }
                v5 = v5 + 1;
                v6 = v6 + 581;
            } while (v5 < v4);
        }
        v3 = *(s16 *)(self + 62);
        if (v1 >= v3) {
            fn_004afbd0((u32)local_248, v1, v3);
            for (v2 = 0; v2 < v1; v2 = v2 + 1) {
                if (v2 < *(s16 *)(self + 62)) {
                    ((T *)self)->fn_00687430(v2, *(s32 *)((u32)local_248 + v2 * 4), 0, 0);
                } else {
                    *(s32 *)(*(s32 *)((u32)local_248 + v2 * 4) + 87) = *(s32 *)g_009cf91c * 107 + *(s32 *)g_00ae23d0;
                }
            }
            return 1;
        }
    }
    return 0;
}
