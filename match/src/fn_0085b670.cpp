#include "match.h"
#include "disc.h"

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
s32 fn_005409b0(s32);
struct T {
    s32 fn_0085b670();
    s32 fn_0085ba40();
    void fn_0085dfc0();
};

s32 T::fn_0085b670()
{
    s32 self = (s32)this;
    u8 local_470[200];
    u8 local_3a8[200];
    u8 local_2e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    check_disc();
L9_l:;
    ;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    if (((T *)self)->fn_0085ba40() == 0) {
        v2 = *(s32 *)g_00ae235c;
        v1 = v2 - 1;
        if (v1 >= v2 - *(s32 *)g_00ae2350) {
            do {
                if (fn_005409b0(v1 * 581 + *(s32 *)g_00ae23b4) != 0) {
                    *(s32 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 105) = 0;
                }
                v1 = v1 - 1;
            } while (v1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350);
        }
        ((T *)self)->fn_0085dfc0();
    }
    return self;
}
