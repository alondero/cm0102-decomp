#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
s8 fn_0048dd70(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005abf10(s32, s32, s32, s32);
    u8 fn_005ae6d0(s32, s32);
    s32 fn_0068d1b0();
};

u8 T::fn_005ae6d0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a2 > -1) {
        v3 = fn_0048dd70(a2 * 107 + g_00ae23d0, 0);
        if (a1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc208, a1, a1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3721);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else {
            v7 = ((T *)g_00ae2a58)->fn_005abf10(*(s16 *)(a1 + 2), *(s16 *)a1, 0, v3);
            if (v7 != 0) {
                *(s32 *)(v7 + 10) = *(s32 *)(v7 + 2);
                v6 = ((T *)v7)->fn_0068d1b0();
                if (v6 != 0) {
                    do {
                        if (*(s32 *)v6 == a2) {
                            goto L17_l;
                        }
                        v6 = ((T *)v7)->fn_0068d1b0();
                    } while (v6 != 0);
                }
            }
            v5 = ((T *)g_00ae2a58)->fn_005abf10(*(s16 *)(a1 + 2), *(s16 *)a1, 1, v3);
            if (v5 != 0) {
                *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
                v4 = ((T *)v5)->fn_0068d1b0();
                if (v4 != 0) {
                    do {
                        if (*(s32 *)v4 == a2) {
                            goto L17_l;
                        }
                        v4 = ((T *)v5)->fn_0068d1b0();
                    } while (v4 != 0);
                }
            }
            v2 = ((T *)g_00ae2a58)->fn_005abf10(*(s16 *)(a1 + 2), *(s16 *)a1, 2, v3);
            if (v2 == 0) {
                goto L3_l;
            }
            *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
            v1 = ((T *)v2)->fn_0068d1b0();
            if (v1 == 0) {
                goto L3_l;
            }
            while (1) {
                if (*(s32 *)v1 != a2) {
                    v1 = ((T *)v2)->fn_0068d1b0();
                    if (v1 == 0) {
                        return 0;
                    }
                } else {
                    break;
                }
            }
        L17_l:;
            ;
            return 1;
        }
    }
L3_l:;
    ;
    return 0;
}
