#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b67a34[];
s16 fn_005e4800(u8, u8, u8, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_0053b640(s32 a1, s8 a2, s32 a3, s32 a4)
{
    s8 part_1;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v4;
    s8 v5;
    s8 v6;
    *(s16 *)a3 = *(s16 *)g_00aebdf0;
    *(s16 *)a4 = *(s16 *)g_00ae3184;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3410);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 1) {
        v4 = *(s32 *)(a1 + 131);
        v1 = *(s32 *)(a1 + 135);
    } else {
        if (a2 == 2) {
            v4 = *(s32 *)(a1 + 139);
            v1 = *(s32 *)(a1 + 143);
            if (v4 != 0) {
                if (v1 != 0) {
                    goto L12_l;
                }
            }
        } else {
            if (a2 != 3) {
                goto L16_l;
            }
            v4 = *(s32 *)(a1 + 147);
            v1 = *(s32 *)(a1 + 151);
            if (v4 != 0 && v1 != 0) {
                goto L12_l;
            }
        }
        v4 = *(s32 *)(a1 + 135);
        v1 = *(s32 *)(a1 + 131);
    }
L12_l:;
    ;
    if (v4 != 0) {
        v6 = *(s8 *)(v4 + 55);
        v5 = *(s8 *)(v4 + 56);
        part_1 = *(s8 *)(v4 + 57);
        *(s16 *)a3 = fn_005e4800(v6, v5, part_1, 0);
    }
    if (v1 != 0) {
        v6 = *(s8 *)(v1 + 55);
        v5 = *(s8 *)(v1 + 56);
        part_1 = *(s8 *)(v1 + 57);
        *(s16 *)a4 = fn_005e4800(v6, v5, part_1, 0);
    }
L16_l:;
    ;
    return 1;
}
