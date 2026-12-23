#include "match.h"

struct T {
    u8 fn_005fa730(s32, s16, s32, s32, s32);
};

u8 T::fn_005fa730(s32 a1, s16 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v7;
    s16 v3;
    s16 v4;
    s8 v5;
    s16 v6;
    v2 = *(s32 *)self;
    v3 = *(s16 *)(self + 4);
    for (v4 = 0; v4 < v3; v4++, v2 += 34) {
            if (*(s32 *)v2 == a1) {
                v6 = *(s16 *)(v2 + 4);
                if (v6 == a2 || v6 == 0) {
                    v5 = *(s8 *)(v2 + 30);
                    if (v5 > -1) {
                        *(s32 *)a3 = *(s32 *)(v2 + *(s8 *)(v2 + 30) * 8 + 6);
                        v1 = *(s32 *)(v2 + *(s8 *)(v2 + 30) * 8 + 10);
                    } else if (v5 == -3 || v5 == -1 || a5 != 0) {
                        *(s32 *)a3 = *(s32 *)(v2 + 6);
                        v1 = *(s32 *)(v2 + 10);
                    } else {
                        continue;
                    }
                    *(s32 *)a4 = v1;
                    return (*(s32 *)a3 != -1) + (v1 != -1);
                }
            }
    }
    return 0;
}
