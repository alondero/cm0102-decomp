#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aa30[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf9ac[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67a44[];
void fn_004afbd0(s32, s32, s32);
s8 fn_00544820(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0042b520();
    void fn_004cd030(s32, s32);
    s32 fn_006826d0(s32);
    void fn_0069b790(s32, s32, s32, s32);
    void fn_0069ba50(s32, s32);
};

void T::fn_0042b520()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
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
    v10 = 0;
    v4 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9ac * 4);
    v1 = fn_00944e46(640);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1082);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v11 = 0; v11 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v11 = v11 + 1, v12 = v12 + 581) {
        if ((s16)v10 >= 160) {
            break;
        }
        v13 = *(s32 *)(v12 + 83);
        if (v13 != 0 && *(s32 *)(v12 + 87) == 0 && *(s32 *)v13 == *(s32 *)g_009cf260) {
            *(s32 *)(v1 + (s16)v10++ * 4) = v12;
        }
    }
    if ((s16)v10 < 16) {
        fn_009452ca(v1);
        return;
    }
    fn_004afbd0(v1, v10, 16);
    v7 = 16;
    v9 = v1;
    do {
        *(s32 *)(*(s32 *)v9 + 87) = *(s32 *)g_009cf9ac * 107 + *(s32 *)g_00ae23d0;
        v8 = *(s32 *)v9;
        if (*(s32 *)(v8 + 96) != 0 && *(s32 *)(v8 + 207) == 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_0069ba50(v8, 0);
        }
        v9 = v9 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    v2 = -1;
    do {
        if (v2 == -1) {
            v3 = v4;
        } else {
            v3 = *(s32 *)(*(s32 *)(v4 + 12) + v2 * 4);
        }
        for (v5 = 0; v5 < *(s16 *)(v3 + 62); v5 = v5 + 1) {
            if (*(s8 *)(((T *)v3)->fn_006826d0(v5) + 55) == 3) {
                *(s32 *)(*(s32 *)((T *)v3)->fn_006826d0(v5) + 87) = 0;
                if (fn_00544820(*(s32 *)((T *)v3)->fn_006826d0(v5)) == 0 && fn_00600a50(*(s32 *)((T *)v3)->fn_006826d0(v5), 1, 1, 0, 0) != 0) {
                    ((T *)*(s32 *)g_00b67a44)->fn_0069b790(*(s32 *)((T *)v3)->fn_006826d0(v5), 1, 7, 0);
                }
                ((T *)*(s32 *)g_00ae1050)->fn_004cd030(*(s32 *)((T *)v3)->fn_006826d0(v5), *(s32 *)(v3 + 4));
            }
        }
        v2 = v2 + 1;
    } while (v2 < 7);
    fn_009452ca(v1);
}
