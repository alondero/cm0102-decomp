#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccb98[];
extern "C" s32 g_009cf5cc;
extern "C" s32 g_009cf5d0;
extern "C" s32 g_009cf5d4;
extern "C" s32 g_009cf5d8;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_005bd160();
};

u32 T::fn_005bd160()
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
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v3 = 0;
    v11 = 0;
    v16 = 0;
    v1 = 0;
    *(s16 *)(self + 62) = 54;
    v21 = fn_00944e46(324);
    *(s32 *)(self + 167) = v21;
    if (v21 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ccb98, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 326);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v18 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        v17 = 0;
        do {
            v20 = *(s32 *)(v18 + 87);
            if (v20 != 0 && *(s32 *)v20 == g_009cf5d4) {
                v19 = *(s32 *)(v18 + 91);
                if (v19 != 0 && *(s32 *)v19 != g_009cf5d8 && v1 < ((s16)(*(s16 *)(self + 64) - 2001) != 0 ? 14 : 16)) {
                    v1 = v1 + 1;
                    *(s32 *)(v17 + *(s32 *)(self + 167)) = v18;
                    *(s8 *)(v17 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v17 + *(s32 *)(self + 167) + 5) = 0;
                    v17 = v17 + 6;
                    if (v1 == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            v16 = v16 + 1;
            v18 = v18 + 581;
        } while (v16 < *(s32 *)g_00ae235c);
    }
    v13 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        v12 = v1 * 6;
        do {
            if (v12 >= 96) {
                break;
            }
            v15 = *(s32 *)(v13 + 87);
            if (v15 != 0 && *(s32 *)v15 == g_009cf5d4) {
                v14 = *(s32 *)(v13 + 91);
                if (v14 != 0 && *(s32 *)v14 == g_009cf5d8) {
                    v1 = v1 + 1;
                    *(s32 *)(v12 + *(s32 *)(self + 167)) = v13;
                    *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v12 + *(s32 *)(self + 167) + 5) = 0;
                    v12 = v12 + 6;
                    if (v1 == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            v11 = v11 + 1;
            v13 = v13 + 581;
        } while (v11 < *(s32 *)g_00ae235c);
    }
    v9 = *(s32 *)g_00ae23b4;
    v7 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v8 = v1 * 6;
        while (1) {
            v10 = *(s32 *)(v9 + 87);
            if (v10 != v3 && *(s32 *)v10 == g_009cf5d0 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v8 + *(s32 *)(self + 167)) = v9;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 4) = v3;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 5) = v3;
                v8 = v8 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v7 = v7 + 1;
            v9 = v9 + 581;
            if (v7 >= *(s32 *)g_00ae235c) {
                v3 = 0;
                break;
            }
            v3 = 0;
        }
    }
    v5 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > v3) {
        v4 = v1 * 6;
        while (1) {
            v6 = *(s32 *)(v5 + 87);
            if (v6 != v3 && *(s32 *)v6 == g_009cf5cc && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v4 + *(s32 *)(self + 167)) = v5;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = v3;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = v3;
                v4 = v4 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v5 = v5 + 581;
            if (v2 >= *(s32 *)g_00ae235c) {
                break;
            }
            v3 = 0;
        }
    }
    return v1 == *(s16 *)(self + 62);
}
