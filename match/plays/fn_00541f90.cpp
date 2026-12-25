#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 fn_00541f90(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];


    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x45c7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v2 = a3 != 0 ? 100 : 50;
    v5 = fn_00540a50(a1, 0, 1);
    if (v5 != 0) {
        v1 = 0;
        v8 = a1 + 215;
        v6 = 50;
        do {
            v7 = *(s32 *)v8;
            if (v7 != 0 && *(s32 *)v7 < *(s32 *)g_00ae2364) {
                *(s32 *)(a2 + v1++ * 4) = v7;
            }
            v8 = v8 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = 0;
        while (1) {
            if (v1 < v2) {
                v4 = *(s32 *)(v5 + v3 * 4 + 215);
                if (v4 != 0 && *(s32 *)v4 < *(s32 *)g_00ae2364) {
                    *(s32 *)(a2 + v1++ * 4) = v4;
                }
                v3 = v3 + 1;
                if (v3 >= 50) {
                    if (v1 < v2) {
                        memset((s32 *)(a2 + v1 * 4), 0, v2 * 4 - v1 * 4);
                        return 1;
                    }
                    break;
                }
            } else {
                break;
            }
        }
    } else {
        memcpy((s32 *)a2, (s32 *)(a1 + 215), 200);
        if (a3 != 0) {
            memset((s32 *)(a2 + 200), 0, 200);
        }
    }
    return 1;
}
