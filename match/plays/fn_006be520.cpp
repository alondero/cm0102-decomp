#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1d08;
s32 fn_0053b900(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_005fd210(s32);
    s32 fn_005fd480(s32);
    u32 fn_006be520();
    s32 fn_006ceb90(s32, s32, s32);
    s8 fn_00898040(s32, s32, s32);
};

u32 T::fn_006be520()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    memset((s32 *)(self + 0x8eda), 0, 40);
    v1 = 0;
    *(s32 *)(self + 431) = -1;
    *(s32 *)(self + 435) = -1;
    *(s32 *)(self + 439) = -1;
    *(s32 *)(self + 443) = -1;
    *(s32 *)(self + 447) = -1;
    *(s16 *)(self + 451) = -1;
    do {
        v10 = v1 * 208 + self;
        v6 = 0;
        while (v6 < 11) {
            v12 = *(s32 *)(v10 + 0x904d);
            if (v12 != 0) {
                v13 = *(s32 *)g_00ae2364;
                v14 = *(s32 *)v12;
                if (v14 >= v13 - 16 && v14 < v13 && *(s8 *)(v12 + 95) != 0 && ((T *)g_00b63c98)->fn_005fd210(v12) == 0) {
                    if (*(s8 *)(v10 + 0x904b) != 0) {
                        if (v1 == 0) {
                            v11 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                        } else {
                            v11 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                        }
                        if (fn_0053b900(v11) == 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(v10 + 0x904d)) == 0) {
                            goto L17_l;
                        }
                    }
                    v8 = *(s32 *)(self + 0x4792);
                    if (v1 != 0) {
                        v9 = *(s32 *)(v8 + 32);
                        v7 = *(s8 *)(v8 + 65) == 0;
                    } else {
                        v9 = *(s32 *)(v8 + 28);
                        v7 = *(s8 *)(v8 + 64) == 0;
                    }
                    v5 = ((T *)g_00de1d08)->fn_00898040(v9, v6, v7);
                    *(s8 *)(v6 + self + v1 * 11 + 431) = v5;
                    v2 = v5;
                    *(s8 *)(self + v2 + v1 * 20 + 0x8eda) = 1;
                    goto L20_l;
                }
            }
        L17_l:;
            ;
            v4 = ((T *)self)->fn_006ceb90(v1, 5, self + 0x8eda);
            if (v4 == 0) {
                v6 = v6 - 1;
                v2 = self + v1 * 20 + 0x8eda;
                *(s32 *)v2 = 0;
                *(s32 *)(v2 + 4) = 0;
                *(s32 *)(v2 + 8) = 0;
                *(s32 *)(v2 + 12) = 0;
                *(s32 *)(v2 + 16) = 0;
            } else {
                v3 = *(s8 *)v4;
                *(s8 *)(v6 + self + v1 * 11 + 431) = v3;
                v2 = self + v3;
                *(s8 *)(v2 + v1 * 20 + 0x8eda) = 1;
            }
        L20_l:;
            ;
            v6 = v6 + 1;
        }
        v1 = v1 + 1;
    } while (v1 < 2);
    return (u8)v1;
}
