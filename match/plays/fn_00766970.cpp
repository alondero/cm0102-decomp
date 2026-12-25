#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5ab3c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0068a1c0(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s32); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    u32 fn_00766970(s8, s32, s32, s32);
};

u32 T::fn_00766970(s8 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    if (a1 == -1) {
        if (a4 != 0) {
            *(s32 *)a4 = 1;
        }
        *(s16 *)a2 = 3;
        *(s16 *)a3 = 0;
        v1 = fn_00944e46(195);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a5ab3c, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 182);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
        } else {
            v3 = *(s32 *)(self + 238);
            v4 = *(s32 *)(self + 242);
            Date o_frame_0 = *(Date *)(s32 *)(self + 238);
            *(s16 *)v1 = v3;
            *(s16 *)(v1 + 2) = *(s16 *)((u8 *)&o_frame_0 + 2) - *(s16 *)(self + 64);
            *(s8 *)(v1 + 4) = 1;
            *(s32 *)(v1 + 61) = 1;
            fn_0068a1c0(v1, 0, 0, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 2, 3, 16);
            fn_0068a1c0(v1, 0, 1, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 1, 3, 16);
            fn_0068a1c0(v1, 0, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
            *(s16 *)(v1 + 65) = *(s16 *)&o_frame_0;
            *(s16 *)(v1 + 67) = *(s16 *)((u8 *)&o_frame_0 + 2) - *(s16 *)(self + 64);
            *(s8 *)(v1 + 69) = 1;
            *(s32 *)(v1 + 126) = 1;
            fn_0068a1c0(v1, 1, 0, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 2, 3, 16);
            fn_0068a1c0(v1, 1, 1, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 1, 3, 16);
            fn_0068a1c0(v1, 1, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
            *(s16 *)(v1 + 130) = *(s16 *)&o_frame_0;
            v2 = *(s16 *)((u8 *)&o_frame_0 + 2) - *(s16 *)(self + 64);
            *(s8 *)(v1 + 134) = 1;
            *(s16 *)(v1 + 132) = v2;
            *(s32 *)(v1 + 191) = 1;
            fn_0068a1c0(v1, 2, 0, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 2, 3, 16);
            fn_0068a1c0(v1, 2, 1, ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0(), 1, 3, 16);
            fn_0068a1c0(v1, 2, 2, -1, -1, -1, 0);
            return v1;
        }
    }
    v1 = 0;
    return v1;
}
