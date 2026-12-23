#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987e18[];
extern "C" u8 g_00987e24[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_00931360 { u8 body[0xe]; fn_00931360(u16, s32); };
inline s16 day_of(const Date *d) { return d->day; }
inline s16 year_day(const Date &d) { return d.day; }
struct T {
    void fn_004135b0(s32);
    u32 fn_00413fe0(s32);
};

u32 T::fn_00413fe0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_220;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987e24, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 541);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    } else {
        v7 = fn_009326e0(a1, (u32)g_00987e18, 0, 22, 4);
        *&local_220 = v7;
        if (v7 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00987e24, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 549);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        } else {
            ((T *)self)->fn_004135b0(v7);
            *(s32 *)(self + 16) = (s32)(u32)new fn_00931360(day_of(&Date(20, 5, 2001, -1)), *&local_220);
            *(s32 *)(self + 12) = (s32)(u32)new fn_00931360(364, *&local_220);
            fn_00932b00((u32)&local_220);
            return 1;
        }
    }
    return v1;
}
