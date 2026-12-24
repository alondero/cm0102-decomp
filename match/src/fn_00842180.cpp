#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74448[];
s32 fn_00600c90(s32, s32, u8);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
struct T {
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
    s32 fn_007f7490(s32, s32);
    void fn_00842180(s32, s32, s32, s8, s32);
};

void T::fn_00842180(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    u32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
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
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    if (a2 != 0) {
        ((T *)a2)->fn_0068d080();
    }
    v18 = 0;
    while (v18 < 16) {
        if (a4 == 3) {
            break;
        }
        v21 = *(s32 *)g_00ae23bc;
        v20 = (*(s32 *)g_00ae2364 - v18 - 1) * 110 + v21;
        v19 = v20;
        if (*(s8 *)(v20 + 95) != 0) {
            v22 = *(s32 *)(v19 + 57);
            if (v22 != 0 && (fn_00600c90(v22, 0, 1) == 0 || a4 != 2) && ((T *)*(s32 *)g_00b74448)->fn_007f7490(a1, v19) != 0) {
                *(s32 *)local_10 = *(s32 *)a1;
                *(s32 *)(local_10 + 4) = *(s32 *)*(s32 *)(v19 + 57);
                ((T *)a2)->fn_0068d0d0((u32)local_10, 8);
            }
        }
        v18 = v18 + 1;
    }
    if (a5 == 0) {
        *(s32 *)local_8 = *(s32 *)a1;
        *(s32 *)(local_8 + 4) = -1;
        v1 = fn_00946464((u32)local_8, *(s32 *)self, *(s32 *)(self + 16), 8, (u32)fn_00757ea0);
        if (v1 != 0) {
            v5 = *(u32 *)self;
            v4 = v5 + *(s32 *)(self + 16) * 8 - 8;
            while (v1 > v5) {
                v1 = v1 - 8;
                if (*(s32 *)v1 != *(s32 *)a1) {
                    v1 = v1 + 8;
                    break;
                }
            }
        L19_l:;
            ;
            if (*(s32 *)v1 == *(s32 *)a1) {
                while (1) {
                    v6 = *(s32 *)(v1 + 4);
                    v10 = *(s32 *)(v6 * 9 + *(s32 *)(self + 220));
                    v13 = v6 * 9 + *(s32 *)(self + 220);
                    v9 = 0;
                    while (v9 < 40) {
                        if (*(s32 *)(v10 + 15 + v9 * 37) == *(s32 *)a1) {
                            v8 = *(s32 *)(v10 + v9 * 37 + 7);
                            goto L26_l;
                        }
                        v9 = v9 + 1;
                    }
                    v8 = *(s32 *)(v10 + 7);
                L26_l:;
                    ;
                    if (a3 == 0 && *(u8 *)(v13 + 8) >= 100) {
                    } else if (v8 > *(s32 *)(a1 + 82)) {
                        v7 = *(s32 *)(a1 + 57);
                        if (v7 == 0 || *(s32 *)v7 != v6) {
                            ((T *)a2)->fn_0068d0d0(v1, 8);
                        }
                    }
                    if (v1 == v4) {
                        break;
                    }
                    v1 = v1 + 8;
                    if (*(s32 *)v1 != *(s32 *)a1) {
                        break;
                    }
                }
            }
        }
    }
}
