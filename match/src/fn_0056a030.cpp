#include "match.h"

struct T {
    u32 fn_0056a030(s32);
    s32 fn_0068d1b0();
};

u32 T::fn_0056a030(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 != 0) {
        v5 = *(s32 *)(self + 4);
        if (v5 != 0) {
            if (*(s8 *)(*(s32 *)a1 + v5) != 0) {
                v4 = *(s32 *)self;
                if (v4 != 0) {
                    v3 = 0;
                    *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                    v2 = *(s32 *)self;
                    if (*(s16 *)v2 > 0) {
                        while (1) {
                            v1 = ((T *)v2)->fn_0068d1b0();
                            if (v1 != 0) {
                                if (*(s32 *)v1 != *(s32 *)a1) {
                                    v2 = *(s32 *)self;
                                    v3 = v3 + 1;
                                    if (v3 >= *(s16 *)v2) {
                                        break;
                                    }
                                } else {
                                    return *(s32 *)(v1 + 4);
                                }
                            } else {
                                return -1;
                            }
                        }
                    }
                }
            }
        }
    }
    return -1;
}
