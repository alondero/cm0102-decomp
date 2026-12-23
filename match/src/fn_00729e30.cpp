#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005acbe0(s16, s16, u16, u16, s32, s32, s32, s8, s8);
    s32 fn_0068d1b0();
    u32 fn_00729e30(s32, s32);
};

u32 T::fn_00729e30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    List o_frame;
    if (a1 < 0 || a1 > *(s32 *)(self + 28) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 635);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a17ba0, a2, a2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 643);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = *(s32 *)self + a1 * 12;
    ((T *)*(s32 *)g_00ae2a58)->fn_005acbe0(*(s16 *)(v4 + 8), *(s16 *)(v4 + 10), *(s16 *)(v4 + 8), *(s16 *)(v4 + 10), *(s32 *)v4, (u32)(u8 *)&o_frame, -1, -2, -1);
    *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
    while ((v2 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0()) != 0) { v3 = *(s32 *)(v4 + 4); if (v3 == *(s32 *)(v2 + 12) || v3 == *(s32 *)(v2 + 16)) { memcpy((s32 *)a2, (s32 *)v2, 79); return 1; } }
    return 0;
}
