#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t30 { Held10 part; Date date_18; u8 rest[0x10]; Held10n18t30() {} ~Held10n18t30() {} };

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007bce50();
struct T {
    u32 fn_007af600(s32);
};

u32 T::fn_007af600(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    Held10n18t30 o_frame;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 830);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)(self + 502) != 0) {
            fn_007e4920(a1, (u32)(u8 *)&o_frame);
            v1 = fn_00946464((u32)(u8 *)&o_frame, *(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)fn_007bce50);
            if (v1 != 0 && ((Bits0_1 *)(v1 + 32))->field == 0) {
                return 1;
            }
        }
    }
    return 0;
}
