#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf6bc;
extern "C" s32 g_009cf6c0;
extern "C" s32 g_009cf6c4;
extern "C" s32 g_009cf6c8;
extern "C" s32 g_009cf6cc;
extern "C" s32 g_009cf6d0;
extern "C" s32 g_009cf6d4;
extern "C" s32 g_009cf6d8;
extern "C" s32 g_009cf6dc;
extern "C" s32 g_009cf6e0;
extern "C" s32 g_009cf738;
extern "C" u8 g_00a69708[];
extern "C" u8 g_00a6973c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945a60(s32, s32);
struct T {
    u32 fn_0078f890();
};

u32 T::fn_0078f890()
{
    u8 whole_frame[512];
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
    v1 = 0;
    v12 = 0;
    v11 = 0;
    *(s16 *)(self + 62) = 128;
    v16 = fn_00944e46(768);
    *(s32 *)(self + 167) = v16;
    if (v16 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 330);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v13 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if (*(s32 *)(v13 + 87) == *(s32 *)(self + 4)) {
                *(s32 *)(v13 + 87) = 0;
            }
            v15 = *(s32 *)(v13 + 87);
            if (v15 != 0) {
                v14 = *(s32 *)v15;
                if ((v14 == g_009cf6c4 || v14 == g_009cf6c8 || v14 == g_009cf6cc || v14 == g_009cf6d0 || v14 == g_009cf6d4 || v14 == g_009cf6d8 || v14 == g_009cf6dc || v14 == g_009cf6e0 || v14 == g_009cf6c0 || v14 == g_009cf6bc) && v1 < *(s16 *)(self + 62) && *(s32 *)(v13 + 83) != 0 && fn_00945a60(v13 + 56, (u32)g_00a6973c) == 0) {
                    *(s32 *)(v12 + *(s32 *)(self + 167)) = v13;
                    if (*(s32 *)*(s32 *)(v13 + 87) == g_009cf6bc) {
                        *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = 1;
                    } else {
                        *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = 0;
                    }
                    v1 = v1 + 1;
                    *(s8 *)(v12 + *(s32 *)(self + 167) + 5) = 0;
                    v12 = v12 + 6;
                }
            }
            v13 = v13 + 581;
            v11 = v11 + 1;
        } while (v11 < *(s32 *)g_00ae235c);
    } else {
        v1 = 0;
    }
    v9 = *(s32 *)g_00ae23b4;
    v7 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v8 = v1 * 6;
        do {
            if (v1 >= *(s16 *)(self + 62)) {
                break;
            }
            if (*(s32 *)(v9 + 83) != 0) {
                v10 = *(s32 *)(v9 + 87);
                if (v10 != 0 && *(s32 *)v10 == g_009cf738 && fn_00945a60(v9 + 56, (u32)g_00a6973c) == 0) {
                    *(s32 *)(v8 + *(s32 *)(self + 167)) = v9;
                    *(s8 *)(v8 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v8 + *(s32 *)(self + 167) + 5) = 0;
                    v1 = v1 + 1;
                    v8 = v8 + 6;
                }
            }
            v7 = v7 + 1;
            v9 = v9 + 581;
        } while (v7 < *(s32 *)g_00ae235c);
    }
    v5 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v3 = v1 * 6;
        do {
            if (v1 >= *(s16 *)(self + 62)) {
                break;
            }
            v6 = *(s32 *)(v5 + 83);
            if (v6 != 0 && *(s32 *)v6 == g_009cf408 && *(s32 *)(v5 + 87) == 0) {
                v4 = fn_00945a60(v5 + 56, (u32)g_00a6973c);
                if (v4 == 0) {
                    *(s32 *)(v3 + *(s32 *)(self + 167)) = v5;
                    *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = v4;
                    v1 = v1 + 1;
                    *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
                    v3 = v3 + 6;
                }
            }
            v2 = v2 + 1;
            v5 = v5 + 581;
        } while (v2 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    return v1 == *(s16 *)(self + 62);
}
