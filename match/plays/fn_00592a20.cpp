#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8158[];
extern "C" s32 g_009cf7e8;
extern "C" s32 g_009cf7f4;
extern "C" s32 g_009cf7f8;
extern "C" s32 g_009cf7fc;
extern "C" s32 g_009cf800;
extern "C" s32 g_009cf804;
extern "C" s32 g_009cf808;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00592a20();
};

u32 T::fn_00592a20()
{
    u8 whole_frame[832];
    s32 self = (s32)this;



    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    v19 = 0;
    *(s16 *)(self + 62) = 76;
    v25 = fn_00944e46(456);
    *(s32 *)(self + 167) = v25;
    if (v25 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c8158, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 328);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v22 = *(s32 *)g_00ae23b4;
    v20 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    for (v21 = 0; v21 < v20; v21 = v21 + 1, v22 = v22 + 581) {
        v24 = *(s32 *)(v22 + 87);
        if (v24 != 0) {
            v23 = *(s32 *)v24;
            if (v23 == g_009cf800 || v23 == g_009cf808 || v23 == g_009cf7fc || v23 == g_009cf804 || v23 == g_009cf7f4) {
                if ((s16)v19 != 80) {
                    *(s32 *)((u32)(*(u8 (*)[320])(whole_frame + 0)) + (s16)v19++ * 4) = v22;
                } else {
                    break;
                }
            }
        }
    }
    fn_004afbd0((u32)(*(u8 (*)[320])(whole_frame + 0)), v19, 44);
    v15 = 44;
    v16 = 0;
    v17 = (u32)(*(u8 (*)[320])(whole_frame + 0));
    do {
        v18 = v17 + 4;
        *(s32 *)(v16 + *(s32 *)(self + 167)) = *(s32 *)v17;
        v3 = 0;
        *(s8 *)(v16 + *(s32 *)(self + 167) + 4) = 0;
        *(s8 *)(v16 + *(s32 *)(self + 167) + 5) = 0;
        v16 = v16 + 6;
        v15 = v15 - 1;
        v17 = v18;
    } while (v15 != 0);
    v13 = *(s32 *)g_00ae23b4;
    v11 = 0;
    v1 = 44;
    if (*(s32 *)g_00ae235c > 0) {
        v12 = 264;
        v1 = 44;
        while (1) {
            v14 = *(s32 *)(v13 + 87);
            if (v14 != v3 && *(s32 *)v14 == g_009cf7f8 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v12 + *(s32 *)(self + 167)) = v13;
                *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = v3;
                *(s8 *)(v12 + *(s32 *)(self + 167) + 5) = v3;
                v12 = v12 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v11 = v11 + 1;
            v13 = v13 + 581;
            if (v11 >= *(s32 *)g_00ae235c) {
                v3 = 0;
                break;
            }
            v3 = 0;
        }
    }
    v2 = v3;
    v7 = v3;
    v9 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > v3) {
        v8 = v1 * 6;
        do {
            v10 = *(s32 *)(v9 + 87);
            if (v10 != v3 && *(s32 *)v10 == g_009cf7e8 && *(s8 *)(v9 + 95) > 4 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v8 + *(s32 *)(self + 167)) = v9;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 4) = 1;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 5) = v3;
                v8 = v8 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v7 = v7 + 1;
            v9 = v9 + 581;
        } while (v7 < *(s32 *)g_00ae235c);
    }
    v5 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > v3) {
        v4 = v1 * 6;
        do {
            v6 = *(s32 *)(v5 + 87);
            if (v6 != v3 && *(s32 *)v6 == g_009cf7e8 && *(s8 *)(v5 + 95) < 5 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v4 + *(s32 *)(self + 167)) = v5;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = 1;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = v3;
                v4 = v4 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v5 = v5 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
