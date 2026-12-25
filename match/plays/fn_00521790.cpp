#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_00ae1880[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00521790(s32, s32, s8, s32);
    void fn_005219b0(s32, s32, s32, s32);
};

u32 T::fn_00521790(s32 a1, s32 a2, s8 a3, s32 a4)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    if (a1 < 0 || a1 > *(s16 *)(self + 60)) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x154a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)(self + 167) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x154f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == -1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1554);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s32 *)g_00ae1880 = 0;
    v3 = self + 173;
    v2 = a2 * 27;
    if (a3 != 0) {
        v4 = *(s32 *)(*(s32 *)v3 + a1 * 4) + v2 * 2 - a2;
        v5 = *(s16 *)v4;
        if (v5 == -1) {
            ((T *)self)->fn_005219b0(*(s16 *)(v4 + 14), *(s16 *)(v4 + 10), a4, (u32)g_00ae1880);
            goto L14_l;
        }
    } else {
        v1 = *(s32 *)(*(s32 *)v3 + a1 * 4) + v2 * 2 - a2;
        v5 = *(s16 *)(v1 + 2);
        if (v5 == -1) {
            ((T *)self)->fn_005219b0(*(s16 *)(v1 + 16), *(s16 *)(v1 + 12), a4, (u32)g_00ae1880);
            goto L14_l;
        }
    }
    *(s16 *)a4 = v5;
    *(s32 *)g_00ae1880 = 1;
    return *(s32 *)g_00ae1880;
L14_l:;
    ;
    if (*(s32 *)g_00ae1880 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x157f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    return *(s32 *)g_00ae1880;
}
