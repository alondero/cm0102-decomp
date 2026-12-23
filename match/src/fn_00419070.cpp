#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    u8 fn_00419070(s32);
    s32 fn_0068d1b0();
};

u8 T::fn_00419070(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        if (*(s32 *)a1 < *(s32 *)g_00ae2364) {
            v4 = *(s32 *)(self + 8);
            if (v4 != 0) {
                v2 = 0;
                *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                v1 = *(s32 *)(self + 8);
                if (*(s16 *)v1 > 0) {
                    while (1) {
                        v3 = ((T *)v1)->fn_0068d1b0();
                        if (v3 != 0) {
                            if (*(s32 *)v3 != *(s32 *)a1) {
                                v1 = *(s32 *)(self + 8);
                                v2 = v2 + 1;
                                if (v2 >= *(s16 *)v1) {
                                    break;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
