#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67a50[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005fd2f0(s32, s32);
    s32 fn_006b5040();
    s32 fn_007874b0(s32, s32);
};

u32 T::fn_005fd2f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a2 == 0) {
        a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cf11c, a2, a2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1052);
                v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return v1;
        }
    }
    s32 i = *(s32 *)a2 - *(s32 *)g_00ae2364;
    i += 16;
    if (i < 0 || i > *(s32 *)(self + 4) - 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1064);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    if (a1 != 0) {
        v2 = *(s32 *)self + i * 0xa6ef + 0x9a01;
        if (*(s32 *)v2 != 0) {
            goto L11_l;
        }
        v3 = *(s32 *)(self + 12) + 1;
    } else {
        v2 = *(s32 *)self + i * 0xa6ef + 0x9a01;
        if (*(s32 *)v2 == 0) {
            goto L11_l;
        }
        v3 = *(s32 *)(self + 12) - 1;
    }
    *(s32 *)(self + 12) = v3;
L11_l:;
    ;
    *(s32 *)v2 = a1;
    if (a1 != 0) {
        if (*(s32 *)(a2 + 57) != 0) {
            ((T *)*(s32 *)g_00b7431c)->fn_007874b0(a2, *(s32 *)(a2 + 57));
        }
        v2 = *(s32 *)(a2 + 36);
        if (v2 != 0) {
            v2 = ((T *)*(s32 *)g_00b7431c)->fn_007874b0(a2, v2);
        }
    }
    if (*(s32 *)g_00b67a50 != 0) {
        return ((T *)*(s32 *)g_00b67a50)->fn_006b5040();
    }
    return v2;
}
