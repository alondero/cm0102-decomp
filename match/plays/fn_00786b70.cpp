#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00786010(s32);
    u32 fn_00786b70(s32, s32, s32);
};

u32 T::fn_00786b70(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = 0;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2252);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x225a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a1 != 0) {
        v6 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
        if (v6 < 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x2268);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v5 = *(s32 *)(*(s32 *)(self + 8) + v6 * 12);
        if (v5 != -1) {
            v4 = v5 * 223 + *(s32 *)self;
            do {
                if (*(s32 *)(v4 + 214) == a2) {
                    ((T *)a3)->fn_00786010(v4);
                    return 1;
                }
                v7 = v7 + 1;
                v4 = v4 + 223;
            } while (v7 < 100);
            return 0;
        }
        goto L11_l;
    }
    v2 = *(s32 *)(self + 4);
    v3 = 0;
    if (v2 > 0) {
        v1 = *(s32 *)self;
        do {
            if (*(s32 *)(v1 + 214) == a2) {
                ((T *)a3)->fn_00786010(v1);
                return 1;
            }
            v3 = v3 + 1;
            v1 = v1 + 223;
        } while (v3 < v2);
        return 0;
    }
    goto L11_l;
L11_l:;
    ;
    return 0;
}
