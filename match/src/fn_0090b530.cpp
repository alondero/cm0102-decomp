#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009cf594[];
extern "C" u8 g_009cf598[];
extern "C" u8 g_00aa20e0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s16, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0090b530();
};

u32 T::fn_0090b530()
{
    s32 self = (s32)this;
    u8 local_390[200];
    u8 local_2c8[200];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    *(s16 *)(self + 62) = 32;
    v18 = *(s32 *)g_00ae23b4;
    v22 = *(s32 *)g_009cf594 * 107 + *(s32 *)g_00ae23d0;
    v19 = *(s32 *)g_009cf598 * 107 + *(s32 *)g_00ae23d0;
    v16 = 0;
    v3 = 0;
    v16 = 0;
    v15 = 0;
    v15 = 0;
    for (v17 = 0; v17 < *(s32 *)g_00ae235c; v17 = v17 + 1) {
        if ((v16 != 50 || v15 != v16) == 0) {
            break;
        }
        v21 = *(s32 *)(v18 + 87);
        if ((v21 != v22 || v16 >= 50) == 0) {
            *(s32 *)((u32)local_390 + v16++ * 4) = v18;
        } else if (v21 == v19 && v15 < 50) {
            *(s32 *)((u32)local_2c8 + v15 * 4) = v18;
            v15 = v15 + 1;
        }
        v18 = v18 + 581;
    }
    fn_004afbd0((u32)local_390, v16, 10);
    fn_004afbd0((u32)local_2c8, v15, 10);
    v14 = fn_00945501(*(s16 *)(self + 62), 6);
    *(s32 *)(self + 167) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa20e0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 312);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v10 = 10;
    v12 = (u32)local_390;
    do {
        v13 = v12 + 4;
        v11 = v3 * 6;
        v3 = v3 + 1;
        v10 = v10 - 1;
        *(s32 *)(v11 + *(s32 *)(self + 167)) = *(s32 *)v12;
        *(s8 *)(v11 + *(s32 *)(self + 167) + 4) = 2;
        *(s8 *)(v11 + *(s32 *)(self + 167) + 5) = 0;
        v12 = v13;
    } while (v10 != 0);
    v6 = 10;
    v8 = (u32)local_2c8;
    do {
        v9 = v8 + 4;
        v7 = v3 * 6;
        v3 = v3 + 1;
        v6 = v6 - 1;
        *(s32 *)(v7 + *(s32 *)(self + 167)) = *(s32 *)v8;
        *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 2;
        *(s8 *)(v7 + *(s32 *)(self + 167) + 5) = 0;
        v8 = v9;
    } while (v6 != 0);
    v4 = *(s32 *)g_00ae23b4;
    for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1, v4 = v4 + 581) {
        v5 = *(s32 *)(v4 + 87);
        if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cf590) {
            v2 = v3 * 6;
            v3 = v3 + 1;
            *(s32 *)(v2 + *(s32 *)(self + 167)) = v4;
            *(s8 *)(v2 + *(s32 *)(self + 167) + 4) = 1;
            *(s8 *)(v2 + *(s32 *)(self + 167) + 5) = 0;
        }
    }
    return 1;
}
