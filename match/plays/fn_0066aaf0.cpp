#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cfa00;
extern "C" u8 g_009eb0e8[];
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
    u32 fn_0066aaf0();
};

u32 T::fn_0066aaf0()
{
    u8 whole_frame[912];
    s32 self = (s32)this;



    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v10 = 0;
    v11 = 0;
    *(s16 *)(self + 62) = 32;
    v17 = fn_00944e46(192);
    *(s32 *)(self + 167) = v17;
    if (v17 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eb0e8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 284);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v14 = *(s32 *)g_00ae23b4;
    v12 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    for (v13 = 0; v13 < v12; v13 = v13 + 1, v14 = v14 + 581) {
        v15 = *(s32 *)(v14 + 83);
        if (v15 != 0) {
            v16 = *(s32 *)(v14 + 87);
            if (v16 != 0) {
                if (*(s32 *)v16 == g_009cfa00) {
                    v10 = v11;
                    goto L9_l;
                }
                v10 = v11;
            }
            if (v15 == *(s32 *)(*(s32 *)(self + 4) + 93) && v10 < 100) {
                *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 512)) + v10++ * 4) = v14;
                v11 = v10;
            }
        }
    L9_l:;
        ;
    }
    fn_004afbd0((u32)(*(u8 (*)[400])(whole_frame + 512)), v10, 22);
    v6 = 22;
    v7 = 0;
    v8 = (u32)(*(u8 (*)[400])(whole_frame + 512));
    do {
        v9 = v8 + 4;
        *(s32 *)(v7 + *(s32 *)(self + 167)) = *(s32 *)v8;
        *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 0;
        *(s8 *)(v7 + *(s32 *)(self + 167) + 5) = 0;
        v7 = v7 + 6;
        v6 = v6 - 1;
        v8 = v9;
    } while (v6 != 0);
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    v1 = 22;
    if (*(s32 *)g_00ae235c > 0) {
        v3 = 132;
        v1 = 22;
        do {
            v5 = *(s32 *)(v4 + 87);
            if (v5 != 0 && *(s32 *)v5 == g_009cfa00 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v3 + *(s32 *)(self + 167)) = v4;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
                v3 = v3 + 6;
            }
            v2 = v2 + 1;
            v4 = v4 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
