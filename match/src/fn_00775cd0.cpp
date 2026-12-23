#include "match.h"

struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1d08[];
s32 fn_0053b3d0(s32);
s32 fn_005409b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_005fd6b0(s32, s32);
    s32 fn_0062ed70(s32);
    s32 fn_0068d1b0();
    void fn_0076c060(s32);
    s8 fn_0076d810(s32, s32, u8);
    void fn_0076f7d0(s32, s32, s8);
    void fn_007701f0(s32, s32, s8, s8);
    void fn_00775cd0(s32, s16);
    void fn_00775f90(s32, s8, s8, s32);
    void fn_007762f0(s32, u8, s32);
    void fn_00896c60(s32, s32, s32, s32);
};

void T::fn_00775cd0(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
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
    if (a2 >= 14) {
        v4 = *(s32 *)(a1 + 36);
        if (v4 == 0) {
            fn_00944cff((u32)g_00a5b2a4, v4, v4, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1e05);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
            *(s32 *)g_00b67a34 = v4;
            return;
        }
        if (*(s8 *)(a1 + 40) == 11) {
            v3 = *(s32 *)(v4 + 83);
            v6 = *(s32 *)(self + 4) + *(s32 *)v3 * 110;
            if (fn_005409b0(v4) != 0) {
                v2 = 2;
            } else {
                v2 = ((Bits3_1 *)(a1 + 94))->field;
            }
            v11 = ((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1);
            if (v11 != 0 && *(s8 *)v11 == 81) {
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v4, a1, 1, 1);
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v4, a1, 0, 1);
                ((T *)self)->fn_007762f0(v3, v2, a1);
                return;
            }
            v7 = v6 + v2 * 20;
            if (((T *)(v7 + 58))->fn_00456740(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) != 0) {
                v10 = *(s32 *)self;
                v9 = *(s32 *)(a1 + 36);
                if (v10 != 0) {
                    *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
                    v8 = ((T *)*(s32 *)self)->fn_0068d1b0();
                    if (v8 != 0) {
                        do {
                            if (*(s32 *)v8 == *(s32 *)v9 && ((T *)(u32)g_00ae2c90)->fn_00456740(*(s32 *)(v8 + 8), *(s32 *)(v8 + 12)) != 0) {
                                goto L23_l;
                            }
                            v8 = ((T *)*(s32 *)self)->fn_0068d1b0();
                        } while (v8 != 0);
                    }
                }
                ((T *)self)->fn_0076f7d0(a1, v3, v2);
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v4, a1, 1, 1);
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v4, a1, 0, 1);
                ((T *)self)->fn_007762f0(v3, v2, a1);
                *(s8 *)(v7 + 69) += 1;
                v1 = ((T *)self)->fn_0076d810(a1, v6, (s8)(v2 == 2));
                if (fn_00600a50(v4, 0, 1, 0, 0) != 0 || *(s32 *)(v4 + 207) == 0 && fn_00600a50(fn_0053b3d0(v3), 0, 1, 0, 0) != 0) {
                    v5 = *(s32 *)(fn_0053b3d0(v3) + 207);
                    if (v2 == 0 || ((T *)*(s32 *)g_00b63c98)->fn_005fd6b0(v5, 0) != 0) {
                        ((T *)self)->fn_007701f0(a1, v3, v2, v1);
                        goto L23_l;
                    }
                }
                ((T *)self)->fn_00775f90(v3, v2, v1, a1);
                ((T *)self)->fn_0076c060(v3);
                return;
            }
        }
    }
L23_l:;
    ;
}
