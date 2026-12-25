#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00dd7ef0;
s32 fn_00540a50(s32, s32, s32);
struct T {
    void fn_004cd120(u32, s32);
    void fn_0085a850(s32, s32, s32);
};

void T::fn_004cd120(u32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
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
    v8 = *(s32 *)&a1;
    if (v8 != 0) {
        if (a2 != 0) {
            v12 = v8 + 215;
            v10 = 50;
            do {
                v11 = *(s32 *)v12;
                if (v11 != 0 && *(s32 *)v11 < *(s32 *)g_00ae2364) {
                    ((T *)g_00dd7ef0)->fn_0085a850(v11, v8, 0);
                }
                v12 = v12 + 4;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v9 = fn_00540a50(v8, (u32)&a1, 1);
        if (v9 == 0 || *(s32 *)&a1 != 0) {
            v1 = 0;
            do {
                if (v1 == 1) {
                    v8 = v9;
                }
                if (v8 != 0) {
                    v7 = v8 + 215;
                    v2 = 50;
                    do {
                        v6 = *(s32 *)v7;
                        if (v6 != 0) {
                            v5 = *(s32 *)v6;
                            if (v5 < *(s32 *)g_00ae2364 && v6 != 0 && v5 < *(s32 *)g_00ae2364) {
                                v4 = *(s32 *)(v5 * 79 + g_00ae2d0c);
                                if (v4 >= 0) {
                                    v3 = v4 * 80 + *(s32 *)self;
                                    if (v3 != 0 && *(s32 *)(v3 + 4) == *(s32 *)v8) {
                                        if (*(s8 *)(v3 + 31) == 1) {
                                            *(s8 *)(v3 + 31) = 0;
                                        }
                                        if (*(s8 *)(v3 + 28) == 1) {
                                            *(s8 *)(v3 + 28) = 0;
                                        }
                                    }
                                }
                            }
                        }
                        v7 = v7 + 4;
                        v2 = v2 - 1;
                    } while (v2 != 0);
                }
                v1 = v1 + 1;
            } while (v1 < 2);
        }
    }
}
