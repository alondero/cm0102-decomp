#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a69a18[];
extern "C" u8 g_00a69a40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
#pragma pack(push, 1)
struct RecA { u8 a[259]; Date d1; Date d2; u8 b; };
struct RecB { u8 a[259]; Date d; u8 b; };
#pragma pack(pop)
struct T {
    void fn_0068d0d0(s32, s16);
    u8 fn_00794be0(s32);
};

u8 T::fn_00794be0(s32 a1)
{
    s32 self = (s32)this;
    RecA frame__0;
    RecB frame__114;
    s32 local_434;
    s32 local_430;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) return 0;
    local_434 = fn_009326e0(a1, (u32)g_00a69a40, 0, 22, 4);
    if (local_434 == 0) return 0;
    {
        {
            for (v2 = 0; v2 < 16; v2++, self += 8) {
                if (fn_00932c30((u32)&local_430, 4, 1, local_434) != 1) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a69a18, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 115);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_00932b00((u32)&local_434);
                    return 0;
                }
                for (v4 = 0; v4 < *&local_430; v4 = v4 + 1) {
                    if (fn_00932c30((u32)frame__0.a, 276, 1, local_434) != 1) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a69a18, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 125);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_00932b00((u32)&local_434);
                        return 0;
                    }
                    ((T *)*(s32 *)self)->fn_0068d0d0((u32)frame__0.a, 276);
                }
                if (fn_00932c30((u32)&local_430, 4, 1, local_434) != 1) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a69a18, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 136);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_00932b00((u32)&local_434);
                    return 0;
                }
                for (v3 = 0; v3 < *&local_430; v3 = v3 + 1) {
                    if (fn_00932c30((u32)frame__114.a, 268, 1, local_434) != 1) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_00a69a18, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 145);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_00932b00((u32)&local_434);
                        return 0;
                    }
                    ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)frame__114.a, 268);
                }
            }
            fn_00932b00((u32)&local_434);
            return 1;
        }
    }
    return 0;
}
