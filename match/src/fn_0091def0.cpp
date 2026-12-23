#include "match.h"

struct T {
    u32 fn_0091def0();
};

u32 T::fn_0091def0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v2 = *(s32 *)(self + 12);
    v1 = *(s32 *)(v2 + *(s8 *)(self + 256) * 4);
    v5 = *(s32 *)(v2 + *(s8 *)(self + 257) * 4);
    v3 = 0;
    if (*(s16 *)(v1 + 62) > 0) {
        v4 = *(s16 *)(v5 + 62);
        v8 = v5;
        while (1) {
            v6 = 0;
            v6 = 0;
            if (v4 > 0) {
                v7 = *(s32 *)(v8 + 167);
                v9 = *(s32 *)(v3 * 59 + *(s32 *)(v1 + 177));
                while (1) {
                    if (v9 != *(s32 *)(v7 + v6 * 6)) {
                        v6 = v6 + 1;
                        if (v6 >= v4) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                v8 = v5;
            }
            if (v6 != v4) {
                v3 = v3 + 1;
                if (v3 >= *(s16 *)(v1 + 62)) {
                    break;
                }
            } else {
                return *(s32 *)(v3 * 59 + *(s32 *)(v1 + 177));
            }
        }
    }
    return 0;
}
