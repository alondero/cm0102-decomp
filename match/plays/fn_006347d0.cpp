#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf80c;
extern "C" s32 g_009cf810;
extern "C" s32 g_009cf848;
extern "C" s32 g_009cf84c;
extern "C" s32 g_009cf850;
extern "C" s32 g_009cf854;
extern "C" u8 g_009e9e94[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_006347d0();
};

s32 T::fn_006347d0()
{
    u8 whole_frame[1312];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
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
    s32 v19;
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
    v7 = 0;
    v6 = 0;
    *(s16 *)(self + 62) = 42;
    v29 = fn_00944e46(252);
    *(s32 *)(self + 167) = v29;
    if (v29 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9e94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 301);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v25 = *(s32 *)g_00ae23b4;
    v23 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v24 = 0;
        do {
            v27 = *(s32 *)(v25 + 87);
            if (v27 != 0) {
                if (v7 < 200) {
                    v28 = *(s32 *)v27;
                    if (v28 == g_009cf850 || v28 == g_009cf854 || v28 == g_009cf848 || v28 == g_009cf84c) {
                        *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v7++ * 4) = v25;
                        goto L15_l;
                    }
                }
                if (v27 != 0) {
                    v26 = *(s32 *)v27;
                    if (v26 == g_009cf80c || v26 == g_009cf810) {
                        v24 = v24 + 6;
                        *(s32 *)(v24 + *(s32 *)(self + 167) + 114) = v25;
                        *(s8 *)(v24 + *(s32 *)(self + 167) + 119) = 0;
                    }
                }
            }
        L15_l:;
            ;
            v23 = v23 + 1;
            v25 = v25 + 581;
            v6 = v7;
        } while (v23 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    v18 = 0;
    while (1) {
        v21 = fn_0090cfc0(v6);
        v22 = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v21 * 4);
        if (v22 != 0 && *(s32 *)*(s32 *)(v22 + 87) == g_009cf850) {
            v20 = (u32)(*(u8 (*)[800])(whole_frame + 0)) + v21 * 4;
            *(s32 *)(v18 + *(s32 *)(self + 167)) = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v21 * 4);
            v19 = *(s32 *)(self + 167);
            *(s32 *)v20 = 0;
            *(s8 *)(v18 + v19 + 5) = 0;
            v18 = v18 + 6;
            if (v18 >= 30) {
                break;
            }
        }
    }
    v13 = 0;
    while (1) {
        v16 = fn_0090cfc0(v6);
        v17 = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v16 * 4);
        if (v17 != 0 && *(s32 *)*(s32 *)(v17 + 87) == g_009cf854) {
            v15 = (u32)(*(u8 (*)[800])(whole_frame + 0)) + v16 * 4;
            *(s32 *)(v13 + *(s32 *)(self + 167) + 30) = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v16 * 4);
            v14 = *(s32 *)(self + 167);
            *(s32 *)v15 = 0;
            *(s8 *)(v13 + v14 + 35) = 0;
            v13 = v13 + 6;
            if (v13 >= 30) {
                break;
            }
        }
    }
    v8 = 0;
    while (1) {
        v11 = fn_0090cfc0(v6);
        v12 = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v11 * 4);
        if (v12 != 0 && *(s32 *)*(s32 *)(v12 + 87) == g_009cf84c) {
            v10 = (u32)(*(u8 (*)[800])(whole_frame + 0)) + v11 * 4;
            *(s32 *)(v8 + *(s32 *)(self + 167) + 60) = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v11 * 4);
            v9 = *(s32 *)(self + 167);
            *(s32 *)v10 = 0;
            *(s8 *)(v8 + v9 + 65) = 0;
            v8 = v8 + 6;
            if (v8 >= 30) {
                break;
            }
        }
    }
    v1 = 0;
    while (1) {
        v4 = fn_0090cfc0(v6);
        v5 = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v4 * 4);
        if (v5 != 0 && *(s32 *)*(s32 *)(v5 + 87) == g_009cf848) {
            v3 = (u32)(*(u8 (*)[800])(whole_frame + 0)) + v4 * 4;
            *(s32 *)(v1 + *(s32 *)(self + 167) + 90) = *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 0)) + v4 * 4);
            v2 = *(s32 *)(self + 167);
            *(s32 *)v3 = 0;
            *(s8 *)(v1 + v2 + 95) = 0;
            v1 = v1 + 6;
            if (v1 >= 30) {
                break;
            }
        }
    }
    return 1;
}
