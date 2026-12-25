#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
s32 fn_004b0700(s32);
s32 fn_0090cfc0(s32);
struct T {
    s16 fn_0079d300(s32);
};

s16 T::fn_0079d300(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    v8 = 0;
    if (a1 != 0) {
        v10 = *(s32 *)a1;
        v12 = *(s32 *)(g_00adadfc + v10 * 4);
        if (v12 != 0) {
            v11 = *(s8 *)(v12 + 66);
            if (v11 != 4 && v11 != 2 && fn_004b0700(v10) != 0) {
                v5 = *(s32 *)(a1 + 93);
                if (v5 != 0) {
                    v4 = *(s32 *)v5;
                } else {
                    v4 = fn_0090cfc0(*(s32 *)g_00ae2350);
                }
                v6 = *(s32 *)(self + 12);
                v3 = v4 * 258 + v6;
                v2 = v3;
                v9 = *(s16 *)(v3 + 16);
                if (v9 > 0) {
                    v7 = v2 + 22;
                    v1 = a1;
                    do {
                        if (v8 == 0 && *(s32 *)(v7 + 8) == *(s32 *)a1) {
                            v1 = *(s32 *)v7;
                            v8 = 1;
                        }
                        v7 = v7 + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    if (v8 != 0) {
                        goto L16_l;
                    }
                }
                v1 = *(s32 *)(v2 + 4);
            L16_l:;
                ;
                if (v1 > 100) {
                    return 100;
                }
                return v1;
            }
        }
    }
    return 0;
}
