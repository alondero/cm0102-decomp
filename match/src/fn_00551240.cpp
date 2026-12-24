#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8dfc[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf5ac[];
extern "C" u8 g_009cf5b0[];
extern "C" u8 g_009cf5b4[];
extern "C" u8 g_009cf764[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00551240();
};

u32 T::fn_00551240()
{
    u32 self = (u32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v1 = 0;
    *(s16 *)(self + 62) = 92;
    v20 = fn_00944e46(552);
    *(s32 *)(self + 167) = v20;
    if (v20 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8dfc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 346);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v10 = 0; v10 < *(s32 *)g_00ae235c; v10++, v12 += 581) {
        v14 = *(s32 *)(v12 + 87);
        if (v14 != 0 && *(s32 *)v14 == *(s32 *)g_009cf764 && *(s32 *)(v12 + 83) == *(s32 *)g_00ae23a8 + *(s32 *)g_009cf2c0 * 290 && v1 < 48) {
            *(s32 *)(v1 * 6 + *(s32 *)(self + 167)) = v12;
            *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 0;
            *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 5) = 0;
            v1 = v1 + 1;
        }
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v10 = 0; v10 < *(s32 *)g_00ae235c; v10++, v12 += 581) {
        v14 = *(s32 *)(v12 + 87);
        if (v14 != 0 && *(s32 *)v14 == *(s32 *)g_009cf5b4 && *(s32 *)(v12 + 83) == *(s32 *)g_00ae23a8 + *(s32 *)g_009cf2c0 * 290 && v1 < *(s16 *)(self + 62)) {
            *(s32 *)(v1 * 6 + *(s32 *)(self + 167)) = v12;
            *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 0;
            *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 5) = 0;
            v1 = v1 + 1;
        }
    }
    v8 = *(s32 *)g_00ae23b4;
    v6 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v7 = v1 * 6;
        do {
            v9 = *(s32 *)(v8 + 87);
            if (v9 != 0 && *(s32 *)v9 == *(s32 *)g_009cf5b0 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v7 + *(s32 *)(self + 167)) = v8;
                *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v7 + *(s32 *)(self + 167) + 5) = 0;
                v7 = v7 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 581;
        } while (v6 < *(s32 *)g_00ae235c);
    }
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v3 = v1 * 6;
        do {
            v5 = *(s32 *)(v4 + 87);
            if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cf5ac && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v3 + *(s32 *)(self + 167)) = v4;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
                v3 = v3 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v4 = v4 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
