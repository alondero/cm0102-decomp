#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8784[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf570[];
extern "C" u8 g_009d0110[];
extern "C" u8 g_009d0244[];
extern "C" u8 g_009d0248[];
extern "C" u8 g_009d024c[];
extern "C" u8 g_009d0250[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0059af40(s32, s32);
    s32 fn_005c6710(s32);
};

__forceinline s32 row_of(s32 self, s32 a1)
{
    s32 local_204;
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x20b5);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = fn_00540a50(a1, (u32)&local_204, 1);
    if (v1 != 0 && local_204 == 0) {
        a1 = v1;
    }
    return *(s32 *)a1 * 359 + *(s32 *)self;
}

u32 T::fn_0059af40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    double v2;
    s32 v3;
    s32 v4;
    float v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    v6 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x10a6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (*(s32 *)(a1 + 28) != 0) {
        if (fn_0053b900(*(s32 *)(a1 + 28)) != 0) {
            return 0;
        }
        v6 = row_of(self, *(s32 *)(a1 + 28));
    }
    if (*(s8 *)(a1 + 60) != 0 && *(s32 *)(a1 + 20) != 0) {
        v1 = (*(s16 *)(*(s32 *)(a1 + 20) + 105) + 8) * a2;
    } else {
        if (*(s32 *)(a1 + 20) == 0) {
            v4 = *(s32 *)(a1 + 28);
            v5 = (float)(*(s16 *)(v4 + 128) / 500);
            v1 = (s32)((float)a2 * (v5 * 0.5));
        } else {
            v10 = ((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20));
            v4 = *(s32 *)(a1 + 28);
            if (v10 != 0) {
                v5 = (float)(*(s16 *)(v4 + 128) / 500);
            } else {
                if (*(s8 *)(v4 + 100) != 1 && *(s8 *)(*(s32 *)(a1 + 32) + 100) != 1) {
                    v3 = *(s16 *)(v4 + 128) / 500 + 3;
                } else {
                    v3 = *(s16 *)(v4 + 128) / 500 + 4;
                }
                v1 = v3 * a2;
                goto L26_l;
            }
            v1 = (s32)((float)a2 * (v5 * 0.5));
        }
    L26_l:;
        ;
        if (v6 != 0 && *(s32 *)(v4 + 87) == *(s32 *)(a1 + 20)) {
            v1 = (s32)((double)v1 - *(float *)(v6 + 352) * (double)v1);
        }
    }
    if (*(s32 *)(*(s32 *)(a1 + 28) + 83) != 0) {
        v9 = *(s8 *)(*(s32 *)(*(s32 *)(a1 + 28) + 83) + 126);
    } else {
        v9 = 3;
    }
    switch (v9) {
    default:
        v1 = v1 / 10;
        break;
    case 2:
        v1 = v1 / 4;
        break;
    case 1:
        ;
    }
    if (*(s32 *)(*(s32 *)(a1 + 28) + 87) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 28) + 87) == *(s32 *)g_009cf570) {
        v2 = (float)v1 * 1.25;
    } else if (*(s32 *)*(s32 *)(a1 + 28) == *(s32 *)g_009d0250) {
        v2 = (float)v1 * 1.5;
    } else {
        if (*(s32 *)*(s32 *)(a1 + 28) != *(s32 *)g_009d0110) {
            if (*(s32 *)*(s32 *)(a1 + 28) == *(s32 *)g_009d0248) {
                v2 = (float)v1 * 0.75;
                goto L50_l;
            }
            if (*(s32 *)*(s32 *)(a1 + 28) == *(s32 *)g_009d0244) {
                v2 = (float)v1 * 0.9;
                goto L50_l;
            }
            if (*(s32 *)*(s32 *)(a1 + 28) != *(s32 *)g_009d024c) {
                goto L51_l;
            }
        }
        v2 = (float)v1 * 1.3;
    }
L50_l:;
    ;
    v1 = (s32)v2;
L51_l:;
    ;
    if (*(s32 *)(*(s32 *)(a1 + 28) + 83) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a1 + 28) + 83) == *(s32 *)g_009cf314) {
        v1 = (s32)((float)v1 * 1.2);
    }
    return v1;
}
