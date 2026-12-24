#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0090ba90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; u8 t[63]; };
#pragma pack(pop)
struct T {
    u32 fn_008973e0(s32, s8, s8, s32);
    s32 *row(s32 r, s32 i) { return &(*(R145 **)((u8 *)this + 1537))[r].a[i]; }
    s32 *row0(s32 r) { return (*(R145 **)((u8 *)this + 1537))[r].a; }
    s32 fn_008982b0(s32, s32);
};

u32 T::fn_008973e0(s32 a1, s8 a2, s8 a3, s32 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1215);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 19) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1223);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 < 0 || a3 > 19) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 1231);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = ((T *)((s32)this))->fn_008982b0(a1, a4);
    if (v3 != -1) {
        fn_0090ba90((s32)&(*(R145 **)(((s32)this) + 1537))[v3].a[a2], (s32)&(*(R145 **)(((s32)this) + 1537))[v3].a[a3], 4);
        if (*(s8 *)(((s32)this) + 1520) != 0) {
            v2 = ((s32)this) + 56;
            v1 = 16;
            do {
                if (*(s32 *)v2 != 0 && *(s32 *)(v2 - 8) == a1 && *(s32 *)(v2 - 4) == a4) {
                    *(s32 *)v2 = 0;
                    *(s8 *)(((s32)this) + 1520) -= 1;
                }
                v2 = v2 + 92;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
        return 1;
    }
    goto L21_l;
L21_l:;
    ;
    return 0;
}
