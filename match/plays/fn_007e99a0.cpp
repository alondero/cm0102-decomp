#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf914;
extern "C" s32 g_009cf918;
extern "C" s32 g_009cf91c;
extern "C" s32 g_009cf920;
extern "C" s32 g_009cf924;
extern "C" s32 g_009cf928;
extern "C" s32 g_009cf92c;
extern "C" s32 g_009cf930;
extern "C" u8 g_00a7ac58[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007e99a0();
};

u32 T::fn_007e99a0()
{
    u8 whole_frame[912];
    s32 self = (s32)this;



    s8 v1;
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
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    v19 = 0;
    v6 = g_00ae23d0;
    v1 = 0;
    v28 = g_009cf914 * 107 + v6;
    v27 = g_009cf918 * 107 + v6;
    v26 = g_009cf91c * 107 + v6;
    v25 = g_009cf920 * 107 + v6;
    v24 = g_009cf924 * 107 + v6;
    v22 = g_009cf928 * 107 + v6;
    v7 = g_009cf930;
    v18 = g_009cf92c * 107 + v6;
    *(s16 *)(self + 62) = 48;
    v5 = v7 * 107 + v6;
    v29 = fn_00944e46(288);
    *(s32 *)(self + 167) = v29;
    if (v29 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ac58, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 328);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v16 = fn_004afd80(*(s32 *)(self + 4), 0);
    v21 = *(s32 *)g_00ae23b4;
    v20 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    if (v20 > 0) {
        do {
            v23 = *(s32 *)(v21 + 87);
            if ((v23 == v28 || v23 == v27 || v23 == v26 || v23 == v25 || v23 == v24 || v23 == v22) && v19 < 100) {
                *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 512)) + v19++ * 4) = v21;
            }
            v21 = v21 + 581;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    fn_004afbd0((u32)(*(u8 (*)[400])(whole_frame + 512)), v19, 14);
    v17 = *(s32 *)g_00ae23b4;
    for (v13 = 0; v13 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v13 = v13 + 1, v17 = v17 + 581) {
        if (*(s32 *)(v17 + 87) == v18) {
            v1 = v1 + 1;
            v15 = v1;
            *(s32 *)(*(s32 *)(self + 167) - v15 * 6 + 192) = v17;
            v14 = v15 * 6;
            *(s8 *)(*(s32 *)(self + 167) - v14 + 197) = 0;
            *(s8 *)(*(s32 *)(self + 167) - v14 + 196) = 2;
            if (v17 == v16) {
                *(s8 *)(*(s32 *)(self + 167) - v14 + 196) = 1;
            }
        }
    }
    v8 = 0;
    v11 = (u32)(*(u8 (*)[400])(whole_frame + 512));
    while (v8 < 14) {
        if (v1 >= 32) {
            break;
        }
        v1 = v1 + 1;
        v10 = v1;
        v12 = v11 + 4;
        *(s32 *)(*(s32 *)(self + 167) - v10 * 6 + 192) = *(s32 *)v11;
        v9 = v10 * 6;
        *(s8 *)(*(s32 *)(self + 167) - v9 + 197) = 0;
        v8 = v8 + 1;
        *(s8 *)(*(s32 *)(self + 167) - v9 + 196) = 2;
        v11 = v12;
    }
    v4 = *(s32 *)g_00ae23b4;
    for (v2 = 0; v2 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v2 = v2 + 1, v4 = v4 + 581) {
        if (*(s32 *)(v4 + 87) == v5) {
            v3 = v1 * 6;
            v1 = v1 + 1;
            *(s32 *)(v3 + *(s32 *)(self + 167)) = v4;
            *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
            *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = 1;
        }
    }
    return v1 >= *(s16 *)(self + 62);
}
