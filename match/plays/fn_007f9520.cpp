#include "match.h"
#include "classes.h"
void before() {}
struct Held8t14 { u8 gap[0x8]; Date date; u8 rest[0x4]; Held8t14() {} ~Held8t14() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007fc270();
struct T {
    Date fn_00417c10(s32);
    void fn_007f9520(s32, s32);
};

void T::fn_007f9520(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    Held8t14 o_frame_0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1818);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a2 == 0) {
        a2 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
        if (a2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a7b094, a2, a2, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1832);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    v2 = *(s32 *)(self + 100);
    *(s32 *)((u8 *)&o_frame_0 + 4) = *(s32 *)a1;
    v3 = *(s32 *)(self + 92);
    *(s32 *)&o_frame_0 = *(s32 *)a2;
    v1 = fn_00946464((u32)(u8 *)&o_frame_0, v3, v2, 17, (u32)fn_007fc270);
    if (v1 != 0) {
        ((T *)(v1 + 8))->fn_00417c10((u32)&(Date(27, 4, 1969, -1)));
        *(s8 *)(v1 + 16) += 1;
    }
}
