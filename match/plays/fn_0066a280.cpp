#include "match.h"

extern "C" u8 g_00b63d60[];
struct T {
    s32 fn_0066a280(s32, s32, s32);
};

s32 T::fn_0066a280(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v3 = 0;
    v4 = 0;
    *(s32 *)(self + 5) = a1;
    *(s32 *)(self + 1) = a2;
    *(s8 *)self = 0;
    *(s32 *)(self + 10) = a3;
    v9 = (u32)g_00b63d60;
    v6 = 35;
    do {
        v8 = *(s32 *)v9;
        if (v8 != 0) {
            v7 = *(s8 *)(v8 + 284);
            if (v7 != 0 && (a1 == 0 || (s8)(v7 & 2) != 0)) {
                v3 = v3 + 1;
            }
        }
        v9 = v9 + 72;
        v6 = v6 - 1;
    } while (v6 != 0);
    *(s8 *)(self + 9) = v3;
    v1 = 35;
    do {
        if (*(s32 *)((u32)g_00b63d60 + *(s8 *)a2 * 72) != 0) {
            v2 = *(s32 *)((u32)g_00b63d60 + *(s8 *)a2 * 72);
            v5 = *(s8 *)(v2 + 284);
            if (v5 != 0 && (a1 == 0 || (s8)(v5 & 2) != 0)) {
                v4 = v4 + 1;
                if (v4 == (v3 + 1) / 2) {
                    if (a3 != 0) {
                        *(s8 *)self = *(s8 *)(v2 + 56);
                    } else {
                        *(s8 *)self = *(s8 *)(v2 + 4);
                    }
                }
            }
        }
        a2 = a2 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return self;
}
