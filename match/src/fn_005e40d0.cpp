#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_00ae316c[];
extern "C" u8 g_00aebe0c[];
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 fn_005e40d0(s32 a1, s32 a2)
{
    u8 local_30[48];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (*(s32 *)g_00aebe0c != 0) {
        return 0;
    }
    if (a1 == 0) {
        return a1;
    }
    v2 = fn_00945b00(a1, (u32)g_0098f928);
    if (v2 == 0) {
        return v2;
    }
    if (fn_00945bfe((u32)local_30, 48, 1, v2) != 1) {
        fn_00945a09(v2);
        return 0;
    }
    if (a2 != 0 && *(s32 *)a2 == *(s32 *)local_30 && *(s32 *)(a2 + 4) == *(s32 *)(local_30 + 4)) {
        v1 = a2;
    } else {
        v1 = fn_00945501(1, 48);
        if (v1 == 0) {
            fn_00945a09(v2);
            return 0;
        }
        memcpy((s32 *)v1, (s32 *)local_30, 48);
        v8 = fn_00945501(1, *(s32 *)(v1 + 8));
        *(s32 *)(v1 + 12) = v8;
        if (v8 == 0) {
            fn_009452ca(v1);
            fn_00945a09(v2);
            return 0;
        }
    }
    if (fn_00945bfe(*(s32 *)(v1 + 12), *(s32 *)(v1 + 8), 1, v2) != 1) {
        if (v1 != a2 && v1 != 0) {
            if (*(s32 *)(v1 + 12) != 0) {
                fn_009452ca(*(s32 *)(v1 + 12));
                *(s32 *)(v1 + 12) = 0;
            }
            fn_009452ca(v1);
        }
        fn_00945a09(v2);
        return 0;
    }
    if (*(s32 *)(local_30 + 36) != *(s32 *)g_00ae316c) {
        v5 = *(s32 *)(v1 + 12);
        v3 = *(s32 *)(v1 + 4) * *(s32 *)v1;
        if (*(s32 *)g_00ae316c == 2016) {
            if (v3 > 0) {
                while (v3 != 0) {
                    v7 = v5 + 2;
                    *(u16 *)v5 = (*(s16 *)v5 & 0xffe0) * 2 | *(s16 *)v5 & 31;
                    v3 = v3 - 1;
                    v5 = v7;
                }
                fn_00945a09(v2);
                return v1;
            }
        } else if (v3 > 0) {
            v4 = v3;
            while (v3 != 0) {
                v6 = v5 + 2;
                v4 = (u16)*(s16 *)v5 & 31;
                *(s16 *)v5 = (u16)*(s16 *)v5 >> 1 & 0x7fe0 | v4;
                v3 = v3 - 1;
                v5 = v6;
            }
        }
    }
    fn_00945a09(v2);
    return v1;
}
