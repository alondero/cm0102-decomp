#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007bce50();
struct T {
    Date fn_00417c10(s32);
    u32 fn_007b1260(s32);
};

#pragma pack(push, 1)
struct DateM : Date { DateM &operator=(const DateM &o) { ((Date *)this)->fn_00417c10(o); return *this; } };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };
#pragma pack(push, 1)
struct Key { Held10n18 head; u8 pad[13]; };
#pragma pack(pop)
struct R45 { s32 a, b, c, d; DateM x; DateM y; s8 e; s32 f, g; s8 h, i, j, k; R45() {} ~R45() {} };
#pragma pack(pop)

u32 T::fn_007b1260(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Key o_frame_8;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1843);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    fn_007e4920(a1, (u32)(u8 *)&o_frame_8);
    if (*(s32 *)(self + 502) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1853);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v5 = fn_00946464((u32)(u8 *)&o_frame_8, *(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)fn_007bce50);
    if (v5 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1863);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v4 = *(s32 *)(self + 502);
    v3 = *(s32 *)(self + 494);
    *(R45 *)v5 = ((R45 *)v3)[v4 - 1];
    if (--*(s32 *)(self + 502) != 0) {
        fn_00945333(*(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)fn_007bce50);
    } else {
        fn_009452ca(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
        *(s32 *)(self + 498) = 0;
    }
    *(s32 *)(self + 676) = 0;
    v1 = 1;
    return v1;
    return v1;
}
