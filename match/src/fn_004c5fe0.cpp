#include "match.h"
#include "disc.h"

extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf3d0[];
extern "C" u8 g_009cf504[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
struct T {
    s32 fn_004c5fe0();
    s32 fn_004c6970();
};

s32 T::fn_004c5fe0()
{
    s32 self = (s32)this;
    u8 local_470[200];
    u8 local_3a8[200];
    u8 local_2e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    check_disc();
L9_l:;
    ;
    v7 = ((T *)self)->fn_004c6970();
    if (v7 == 0) {
        *(s16 *)(self + 111) = v7;
        *(s8 *)(self + 110) = v7;
        v3 = *(s32 *)g_00ae23a8;
        for (v1 = 0; v1 < *(s32 *)g_00ae2350; v1 = v1 + 1, v3 = v3 + 290) {
            v5 = *(s8 *)(self + 110);
            if (v5 >= 11) {
                break;
            }
            v4 = *(s32 *)v3;
            if (v4 != *(s32 *)g_009cf3d0) {
                v6 = *(s32 *)(v3 + 113);
                if (v6 == 0 || *(s32 *)v6 != *(s32 *)g_009cfa1c) {
                    goto L24_l;
                }
            }
            *(s32 *)(self + v5 * 10) = v4;
            *(s32 *)(self + *(s8 *)(self + 110) * 10 + 4) = v3;
            v2 = *(s32 *)v3;
            if (v2 != *(s32 *)g_009cf260 && v2 != *(s32 *)g_009cf218) {
                if (v2 != *(s32 *)g_009cf504 && v2 != *(s32 *)g_009cf3d0) {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 3;
                } else {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 1;
                }
            } else {
                *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 4;
            }
            *(s8 *)(self + 110) += 1;
        L24_l:;
            ;
        }
        *(s32 *)(self + 113) = -1;
    }
    return self;
}
