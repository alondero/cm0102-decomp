#include "match.h"
#include "classes.h"
void before() {}
struct fn_00645800_005a53c0 { u8 body[0x19]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct New1 { u8 gap[0x9]; fn_00645800_005a53c0 items[10]; u8 rest[0x4]; New1() {} };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void fn_005a53c0();
struct T {
    Date fn_00417c10(s32);
    u32 fn_005c71f0(s32, s32, s8, s32);
    s32 fn_0068d0d0(s32, s16);
};

u32 T::fn_005c71f0(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = (u32)new New1;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3792);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        *(s32 *)v2 = a1;
        *(s32 *)(v2 + 4) = a2;
        *(s8 *)(v2 + 8) = a3;
        *(s32 *)(v2 + 259) = 0;
        if (a3 > 0) {
            v7 = v2 + 17;
            v6 = a3;
            do {
                ((T *)(v7 - 8))->fn_00417c10(a4);
                *(s32 *)v7 = 0;
                *(s32 *)(v7 + 4) = a1;
                *(s32 *)(v7 + 8) = 0;
                *(s32 *)(v7 + 12) = a1;
                *(s8 *)(v7 + 16) = 1;
                s32 z34 = a4 + 8;
                a4 = z34;
                v7 = v7 + 25;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if (*(s32 *)(self + 0x34cc) == 0) {
            v4 = (u32)new fn_0068d020();
            *(s32 *)(self + 0x34cc) = v4;
            if (v4 == 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 3819);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_009462bb(v2 + 9, 25, 10, (u32)fn_005a53c0);
                goto L19_l;
            }
        }
        v1 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d0d0(v2, 263);
        if (v1 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 3829);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_009462bb(v2 + 9, 25, 10, (u32)fn_005a53c0);
        } else {
            fn_009462bb(v2 + 9, 25, 10, (u32)fn_005a53c0);
            fn_00944c94(v2);
            return v1;
        }
    L19_l:;
        ;
        fn_00944c94(v2);
        v1 = 0;
    }
    return v1;
}
