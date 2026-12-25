#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" s32 g_00ae0ff8;
extern "C" s32 g_00ae0ffc;
extern "C" s32 g_00ae237c;
extern "C" s32 g_00ae23d4;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004c02f0();

u32 fn_004c0140(s32 a1, s32 a2, s32 a3)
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
    v12 = 0;
    *(s32 *)a3 = 0;
    v5 = g_00ae23d4;
    v3 = 0;
    v1 = 0;
    v3 = 0;
    v1 = 0;
    if (g_00ae237c > 0) {
        v6 = 0;
        v7 = 0;
        v2 = 0;
        v4 = 0;
        v8 = 0;
        while (1) {
            if (*(s32 *)(v5 + 4) != v12) {
                v11 = *(s32 *)(v5 + 10);
                if (v11 != a1) {
                    v10 = *(s32 *)(v5 + 14);
                    if (v10 != a1) {
                        v9 = *(s32 *)(v5 + 18);
                        if (v9 != a1 && (a2 == 0 || v11 != a2 && v10 != a2 && v9 != a2)) {
                            goto L14_l;
                        }
                    }
                }
                if (v1 == v8) {
                    v8 = v8 + 10;
                    v7 = v7 + 260;
                    v3 = fn_00945667(v3, v7);
                    if (v3 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2703);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
                memcpy((s32 *)(v6 + v3), (s32 *)v5, 26);
                v1 = v2 + 1;
                v6 = v6 + 26;
                v2 = v1;
            }
        L14_l:;
            ;
            v4 = v4 + 1;
            v5 = v5 + 26;
            if (v4 >= g_00ae237c) {
                break;
            }
            v12 = 0;
        }
    }
    g_00ae0ff8 = a1;
    g_00ae0ffc = a2;
    fn_00945333(v3, v1, 26, (u32)fn_004c02f0);
    *(s32 *)a3 = v3;
    return v1;
}
