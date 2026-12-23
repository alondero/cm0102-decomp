#include "match.h"

struct T {
    u8 fn_005fa7d0(s32, s32, s32);
};

u8 T::fn_005fa7d0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v7;
    s16 v3;
    s16 v4;
    s8 v5;
    v2 = *(s32 *)self;
    v3 = *(s16 *)(self + 4);
    for (v4 = 0; v4 < v3; v4++, v2 += 34) {
            if (*(s32 *)v2 == a1) {
                v5 = *(s8 *)(v2 + 30);
                if (v5 > -1) {
                    *(s32 *)a2 = *(s32 *)(v2 + *(s8 *)(v2 + 30) * 8 + 6);
                    v1 = *(s32 *)(v2 + *(s8 *)(v2 + 30) * 8 + 10);
                } else if (v5 == -3) {
                    *(s32 *)a2 = *(s32 *)(v2 + 6);
                    v1 = *(s32 *)(v2 + 10);
                } else {
                    continue;
                }
                *(s32 *)a3 = v1;
                return (*(s32 *)a2 != -1) + (v1 != -1);
            }
    }
    return 0;
}
