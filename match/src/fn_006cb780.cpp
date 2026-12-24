#include "match.h"

struct T {
    u8 fn_006cb780(s32);
    float fn_006f09b0(u8, u8);
    s8 fn_006f4650();
    float fn_006fa1e0();
    s8 fn_0070dfa0();
    s16 fn_00717410();
};

u8 T::fn_006cb780(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    float v2;
    s32 v3;
    s8 v4;
    s32 v5;
    if (((T *)a1)->fn_0070dfa0() == 0 && *(s8 *)(self + (*(s8 *)(a1 + 39) == 0) + *(s8 *)(a1 + 259) * 90 + *(s8 *)(a1 + 258) * 1080 + 0x21b6) == 0) {
        v2 = (float)(((T *)a1)->fn_006fa1e0() + 0.5);
        if (((T *)a1)->fn_006f4650() == 0) {
            v2 = v2 + 1.0;
        }
        v5 = self + (*(s8 *)(a1 + 39) == 0) * 0x22d8 + 0x4796;
        v4 = 0;
        while (1) {
            if (*(s8 *)(v5 + 25) >= 0 && ((T *)v5)->fn_00717410() != 1) {
                if (*(s8 *)(a1 + 39) == 0) {
                    if (((T *)v5)->fn_006f09b0(4, 11) <= v2) {
                        break;
                    }
                } else {
                    if (((T *)v5)->fn_006f09b0(4, 0) <= v2) {
                        break;
                    }
                }
            }
            v4 = v4 + 1;
            v5 = v5 + 446;
            if (v4 >= 20) {
                v3 = self + *(s8 *)(a1 + 39) * 0x22d8 + 0x4796;
                v1 = 0;
                while (v1 < 20) {
                    if (*(s8 *)(v3 + 25) >= 0 && ((T *)v3)->fn_00717410() != 1) {
                        if (*(s8 *)(a1 + 39) == 0) {
                            if (((T *)v3)->fn_006f09b0(4, 11) < v2) {
                                goto L21_l;
                            }
                        } else {
                            if (((T *)v3)->fn_006f09b0(4, 0) < v2) {
                                goto L21_l;
                            }
                        }
                    }
                    v1 = v1 + 1;
                    v3 = v3 + 446;
                }
                return 1;
            L21_l:;
                ;
                return 2;
            }
        }
    }
    return 0;
}
