#include "match.h"
#include "disc.h"

extern "C" u8 g_00ae2390[];
extern "C" u8 g_00ae23e8[];
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_0079b580(s32);
    s8 fn_0079b850(s32);
    void fn_0079bf60();
};

s32 T::fn_0079b580(s32 a1)
{
    s32 self = (s32)this;
    u8 local_470[200];
    u8 local_3a8[200];
    u8 local_2e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    check_disc();
L9_l:;
    ;
    if (a1 != 0) {
        if (((T *)self)->fn_0079b850(a1) == 0) {
            ((T *)self)->fn_0079bf60();
            *(s32 *)self = fn_00944e46(*(s32 *)g_00ae2390 * 17);
            v3 = 0;
            if (*(s32 *)g_00ae2390 > 0) {
                do {
                    *(s32 *)(v3 * 17 + *(s32 *)self) = v3;
                    *(s32 *)(v3 * 17 + *(s32 *)self + 4) = 0;
                    *(s16 *)(v3 * 17 + *(s32 *)self + 12) = 0;
                    *(s8 *)(v3 * 17 + *(s32 *)self + 15) = 0;
                    *(s16 *)(v3 * 17 + *(s32 *)self + 10) = 0;
                    *(s16 *)(v3 * 17 + *(s32 *)self + 8) = 0;
                    v4 = *(s8 *)(v3 * 43 + *(s32 *)g_00ae23e8 + 37);
                    if (v4 > 18) {
                        *(s8 *)(v3 * 17 + *(s32 *)self + 14) = 1;
                    } else {
                        if (v4 > 12) {
                            *(s8 *)(v3 * 17 + *(s32 *)self + 14) = 2;
                        } else {
                            if (v4 > 5) {
                                *(s8 *)(v3 * 17 + *(s32 *)self + 14) = 3;
                            } else {
                                *(s8 *)(v3 * 17 + *(s32 *)self + 14) = 4;
                            }
                        }
                    }
                    v3 = v3 + 1;
                } while (v3 < *(s32 *)g_00ae2390);
                return self;
            }
        }
    } else {
        ((T *)self)->fn_0079bf60();
        *(s32 *)self = fn_00944e46(*(s32 *)g_00ae2390 * 17);
        for (v1 = 0; v1 < *(s32 *)g_00ae2390; v1 = v1 + 1) {
            *(s32 *)(v1 * 17 + *(s32 *)self) = v1;
            *(s32 *)(v1 * 17 + *(s32 *)self + 4) = 0;
            *(s16 *)(v1 * 17 + *(s32 *)self + 12) = 0;
            *(s8 *)(v1 * 17 + *(s32 *)self + 15) = 0;
            *(s16 *)(v1 * 17 + *(s32 *)self + 10) = 0;
            *(s16 *)(v1 * 17 + *(s32 *)self + 8) = 0;
            *(s8 *)(v1 * 17 + *(s32 *)self + 16) = -1;
            v2 = *(s8 *)(v1 * 43 + *(s32 *)g_00ae23e8 + 37);
            if (v2 > 18) {
                *(s8 *)(v1 * 17 + *(s32 *)self + 14) = 1;
            } else {
                if (v2 > 12) {
                    *(s8 *)(v1 * 17 + *(s32 *)self + 14) = 2;
                } else {
                    if (v2 > 5) {
                        *(s8 *)(v1 * 17 + *(s32 *)self + 14) = 3;
                    } else {
                        *(s8 *)(v1 * 17 + *(s32 *)self + 14) = 4;
                    }
                }
            }
        }
    }
    return self;
}
