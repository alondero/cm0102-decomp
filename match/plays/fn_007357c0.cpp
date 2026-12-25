#include "match.h"

extern "C" u8 g_00a17be0[];
struct T {
    u16 fn_007357c0(s32);
};

u16 T::fn_007357c0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    if (a1 != 0 && *(s32 *)(a1 + 57) != 0) {
        v3 = *(s32 *)(self + 8);
        v2 = 0;
        if (v3 > 0) {
            v1 = *(s32 *)self;
            v8 = *(s32 *)a1;
            v7 = v1 + 17;
            do {
                if (*(s32 *)(v7 - 9) == v8 && *(s8 *)g_00a17be0 != -1) {
                    v6 = *(s16 *)v7;
                    v5 = (u32)g_00a17be0;
                    do {
                        v4 = v5 + 1;
                        if (v6 == *(s8 *)v5) {
                            return *(s16 *)(v2 * 23 + v1 + 17);
                        }
                        v5 = v4;
                    } while (*(s8 *)v4 != -1);
                }
                v2 = v2 + 1;
                v7 = v7 + 23;
            } while (v2 < v3);
        }
    }
    return 0;
}
