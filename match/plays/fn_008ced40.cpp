#include "match.h"

s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008ced40(u32, u32, u32, u32, u32, u32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 call(s32, s32, s32, s32, s32); };

u32 T::fn_008ced40(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6)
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
    s32 v10;
    s16 v11;
    s8 v12;
    s32 v13;
    v10 = *(s32 *)&a1;
    v13 = *(s32 *)(v10 + 83);
    v12 = 0;
    v8 = self + 2220;
    while (v12 < 28) {
        if (*(s32 *)(*(s32 *)v8 + 10) == v13) {
            v7 = *(s32 *)v8;
            goto L4_l;
        }
        v12 = v12 + 1;
        v8 = v8 + 4;
    }
    v7 = 0;
L4_l:;
    ;
    v2 = *(s32 *)((u8 *)&a1 + 20);
    if (v2 != 0) {
        *(s16 *)v2 = 0;
    }
    if (v7 != 0) {
        v6 = *(s32 *)((u8 *)&a1 + 8);
        v1 = ((V10_0 *)v7)->call(v10, v6, *(s32 *)((u8 *)&a1 + 12), *(s32 *)((u8 *)&a1 + 4), (u32)&a1);
        if (v2 != 0) {
            *(s16 *)v2 = *(s16 *)&a1;
        }
        if (v1 == 0) {
            if (*(s32 *)((u8 *)&a1 + 16) != 0) {
                if (fn_00600a50(v10, v1, 1, v1, v1) != 0) {
                    v11 = *(s16 *)&a1;
                    if (v11 != 20 && v11 != 21 && v11 != 31 && v11 != 17) {
                        if (v2 != 0) {
                            *(s16 *)v2 = v11;
                        }
                        return 0;
                    }
                    v5 = *(s32 *)(v6 + 26);
                    v9 = *(s32 *)((u8 *)&a1 + 4);
                    *(s32 *)(v6 + 26) = *(s32 *)(v10 + 83);
                    v4 = ((V10_0 *)v7)->call(v10, v6, *(s32 *)((u8 *)&a1 + 12), v9, (u32)&a1);
                    *(s32 *)(v6 + 26) = v5;
                    if (v4 == 0) {
                        v3 = *(s32 *)((u8 *)&a1 + 20);
                        if (v3 != 0) {
                            *(s16 *)v3 = *(s16 *)&a1;
                        }
                        return 0;
                    }
                } else {
                    if (v2 != 0) {
                        *(s16 *)v2 = *(s16 *)&a1;
                    }
                    return 0;
                }
            } else {
                return v1;
            }
        } else {
            return v1;
        }
    }
    return 1;
}
