#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007ae950();
    s32 fn_007b7490(s32);
    s32 fn_007f6cd0(s8, s32);
    s32 fn_007f8d70(s32, s32, s32);
    u8 fn_007f8ff0(s32, s32);
    s32 fn_007f9190(s32, s32);
};

u8 T::fn_007f8ff0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    v4 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1629);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 2;
    }
    if (a2 == 0) {
        v1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        a2 = *(s32 *)(v1 + 57);
        if (a2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1643);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 2;
        }
    }
    if (((T *)self)->fn_007f8d70(a1, a2, 0) != 0) {
        return 3;
    }
    v3 = *(s32 *)(a1 + 57);
    if (v3 != 0) {
        v2 = *(s32 *)(v3 + 83);
        if (v2 != 0) {
            goto L14_l;
        }
    }
    v2 = *(s32 *)(a1 + 26);
    if (v2 == 0) {
        goto L8_l;
    }
L14_l:;
    ;
    v5 = 0;
    while (v5 < 10) {
        v6 = ((T *)self)->fn_007f6cd0(v5, v1);
        if (((T *)v6)->fn_007ae950() != 0 && *(s8 *)(v6 + 10) == 4) {
            v4 = v4 + 1;
        }
        if (((T *)v6)->fn_007b7490(v2) != 0) {
            return 0;
        }
        v5 = v5 + 1;
    }
    if (v4 != 0) {
        if (((T *)self)->fn_007f9190(v2, a2) != 0) {
            return 1;
        }
        return 4;
    }
    goto L8_l;
L8_l:;
    ;
    return 2;
}
