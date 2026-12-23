#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_00519d90(s32, s32);
    Date fn_0054c8e0(s32);
    s32 fn_005ac920(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 T::fn_00519d90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 local_22d;
    s32 local_22c;
    s32 local_228;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s16 v7;
    if (a1 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 953);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a2 < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 961);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v3 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4) + a2 * 53;
    v4 = *(s32 *)(self + 167);
    v5 = *(s32 *)(v4 + *(s16 *)v3 * 6);
    v2 = *(s32 *)(v4 + *(s16 *)(v3 + 2) * 6);
    *&local_22c = *(s32 *)g_00ae2c90;
    *(s16 *)&local_228 = *(s16 *)g_00ae2c92;
    *&local_22d = *(s8 *)g_00ae2c88;
    v1 = ((T *)*(s32 *)g_00ae2a58)->fn_005ac920((u32)&local_228, (u32)&local_22c, (u32)&local_22d, 0, *(s32 *)*(s32 *)(self + 4), a1, *(s32 *)v5, *(s32 *)v2, -1, -1, -1);
while (v1 != 0) {
            if (*(s8 *)(v1 + 67) != -1) {
                break;
            }
            if (*&local_22d == 0) {
                Date o_frame_0(*&local_22c, *&local_228);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)));
                *&local_22c = *(s32 *)&o_frame_0;
                *&local_228 = *(s32 *)((u8 *)&o_frame_0 + 2);
                *&local_22d = 2;
            } else {
                *&local_22d -= 1;
            }
            v1 = ((T *)*(s32 *)g_00ae2a58)->fn_005ac920((u32)&local_228, (u32)&local_22c, (u32)&local_22d, 0, *(s32 *)*(s32 *)(self + 4), a1, *(s32 *)v5, *(s32 *)v2, -1, -1, -1);
    }
    return v1;
    return v1;
}
