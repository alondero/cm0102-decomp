#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0720(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memset(s32 *, s32, u32);

void fn_004c08f0(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v15 = a2 * 4;
    v1 = fn_00944e46(v15);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ec20, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x292d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    memset((s32 *)v1, 96, v15);
    if (a2 > 0) {
        v14 = a1 - v1;
        v12 = v1;
        v11 = a2;
        do {
            v13 = *(s32 *)(v14 + v12);
            if (v13 != 0) {
                *(s32 *)v12 = fn_004c0720(v13);
            } else {
                *(s32 *)v12 = 0;
            }
            v12 = v12 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (a2 - 1 > 0) {
        v2 = 1;
        v7 = v1;
        while (1) {
            if (v2 < a2) {
                v6 = a1 - v1;
                v8 = v7 + 4;
                v4 = a2 - v2;
                do {
                    v9 = *(s32 *)v7;
                    v10 = *(s32 *)v8;
                    if (v9 < v10) {
                        *(s32 *)v7 = v10;
                        *(s32 *)v8 = v9;
                        v5 = *(s32 *)(v7 + v6);
                        *(s32 *)(v7 + v6) = *(s32 *)(v8 + v6);
                        *(s32 *)(v8 + v6) = v5;
                    }
                    v8 = v8 + 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            v3 = v2 + 1;
            v7 = v7 + 4;
            if (v2 >= a2 - 1) {
                break;
            }
            v2 = v3;
        }
    }
    fn_009452ca(v1);
}
