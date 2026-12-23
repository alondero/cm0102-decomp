#include "match.h"

struct T {
    u8 fn_007ae350(s32);
};

u8 T::fn_007ae350(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        v1 = *(s32 *)(self + 8);
        if (v1 != 0) {
            v2 = 0;
            if (v1 > 0) {
                v3 = *(s32 *)a1;
                v4 = *(s32 *)(self + 4);
                while (1) {
                    if (*(s32 *)v4 != v3) {
                        v2 = v2 + 1;
                        v4 = v4 + 26;
                        if (v2 >= v1) {
                            break;
                        }
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
