#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00de1f54[];
s32 fn_00547790(s32, s32);
s32 fn_00547810(s32, s32);
void fn_00547940(s32, s32, s32);
void fn_00547af0(s32, s32, s32);
void fn_00547bd0(s32, s32);
void fn_00547c10(s32, s32);
struct T {
    s32 fn_00456770(s32, s32);
    void fn_00569ed0();
    void fn_0056a3b0(s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_008c16b0(s32, s32, s32);
};

void T::fn_00569ed0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)self;
    if (v9 != 0) {
        *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
        for (v1 = 0; v1 < *(s16 *)*(s32 *)self; v1 = v1 + 1) {
            v2 = ((T *)*(s32 *)self)->fn_0068d1b0();
            if (v2 == 0) {
                break;
            }
            if (((T *)(v2 + 8))->fn_00456770(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) != 0) {
                v5 = *(s32 *)v2;
                if (v5 > -1 && v5 < *(s32 *)g_00ae2364 - 1) {
                    v6 = *(s32 *)g_00ae23bc;
                    v4 = v5 * 110 + v6;
                    v3 = *(s32 *)(v4 + 57);
                    v7 = v4;
                    if (v3 != 0 && *(s32 *)v3 == *(s32 *)(v2 + 4)) {
                        if (*(s8 *)(v2 + 16) != 0) {
                            ((T *)self)->fn_0056a3b0(v7, v3, 1, 0, 0);
                        } else {
                            ((T *)*(s32 *)g_00de1f54)->fn_008c16b0(v7, 0, -1);
                            v8 = *(s32 *)(v3 + 207);
                            if (v8 != 0) {
                                if (fn_00547810(v7, v8) != 0) {
                                    fn_00547c10(v7, *(s32 *)(v3 + 207));
                                }
                                if (fn_00547790(v7, v3) != 0) {
                                    fn_00547bd0(v3, v7);
                                }
                                fn_00547af0(v7, *(s32 *)(v3 + 207), 1);
                            }
                            fn_00547940(v3, v7, 1);
                            ((T *)self)->fn_0056a3b0(v7, v3, 2, 0, 0);
                        }
                    }
                    *(s8 *)(*(s32 *)(self + 4) + *(s32 *)v2) = 0;
                    ((T *)*(s32 *)self)->fn_0068d1f0(v2);
                }
            }
        }
    }
}
