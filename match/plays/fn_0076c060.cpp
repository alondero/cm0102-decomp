#include "match.h"

s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
struct T {
    u32 fn_0076c060(s32);
};

u32 T::fn_0076c060(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = 0;
    do {
        if (v1 == 0) {
            v2 = fn_0053b3d0(a1);
        } else {
            v2 = fn_0053b4f0(a1);
        }
        v4 = 0;
        v8 = v2 + 215;
        v6 = v2 + 219;
        do {
            v7 = *(s32 *)v8;
            if (v7 != 0 && v4 != 50) {
                v3 = v4 + 1;
                v2 = (u8)v3;
                if (v3 < 50) {
                    v2 = -v3 + 50;
                    v5 = v6;
                    do {
                        if (*(s32 *)v5 == v7) {
                            *(s32 *)v5 = 0;
                        }
                        v5 = v5 + 4;
                        v2 = v2 - 1;
                    } while (v2 != 0);
                }
            }
            v4 = v4 + 1;
            v6 = v6 + 4;
            v8 = v8 + 4;
        } while (v4 < 50);
        v1 = v1 + 1;
    } while (v1 < 2);
    return (u8)v1;
}
