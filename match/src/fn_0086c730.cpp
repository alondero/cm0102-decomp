#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74318[];
s32 fn_0053d980(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Rec { Date date; u8 rest[0x2d]; Rec() {} ~Rec() {} };
struct T {
    void add_(s32, s32);
    Date fn_00417c10(s32);
    void fn_0058e340(s32, s32, s32);
    void fn_0086c730(s32, s32, s32, u16, s8);
};
__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1010);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->fn_0058e340(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::fn_0086c730(s32 a1, s32 a2, s32 a3, u16 a4, s8 a5)
{
    if (a1 == 0 || a3 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2030);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    Rec r;
    ((T *)(u32)(u8 *)&r)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&r + 12) = 50;
    if (a2 != 0) {
        *(s32 *)((u8 *)&r + 8) = *(s32 *)a2;
    } else {
        *(s32 *)((u8 *)&r + 8) = -1;
    }
    *(s32 *)((u8 *)&r + 13) = *(s32 *)a3;
    *(s32 *)((u8 *)&r + 17) = a4;
    *(s32 *)((u8 *)&r + 21) = a5;
    add_(a1, (u32)(u8 *)&r);
}
