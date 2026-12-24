#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t2d { Held10 part; Date date_18; u8 rest[0xd]; Held10n18t2d() {} ~Held10n18t2d() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7433c[];
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_00795750(s32, s32);
    u32 fn_007af720(s32);
    s32 fn_007af870(s32);
};

u32 T::fn_007af720(s32 a1)
{
    s32 self = (s32)this;
    s32 early_1;
    s32 v1;
    s32 v2;
    s32 v3;
    Held10n18t2d o_frame_0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 873);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        fn_007e4920(a1, (u32)(u8 *)&o_frame_0);
        ((T *)(u32)((u8 *)&o_frame_0 + 24))->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_0 + 32) = 0;
        *(s32 *)((u8 *)&o_frame_0 + 33) = 0;
        *(s32 *)((u8 *)&o_frame_0 + 37) = 0;
        *(s8 *)((u8 *)&o_frame_0 + 41) = 0;
        *(s8 *)((u8 *)&o_frame_0 + 42) = 0;
        early_1 = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
        v2 = ((T *)*(s32 *)g_00b7433c)->fn_00795750(early_1, a1);
        if (v2 != 0) {
            *(s8 *)((u8 *)&o_frame_0 + 44) = *(s8 *)(v2 + 275);
        } else {
            *(s8 *)((u8 *)&o_frame_0 + 44) = -1;
        }
        v1 = ((T *)self)->fn_007af870((u32)(u8 *)&o_frame_0);
    }
    return v1;
}
