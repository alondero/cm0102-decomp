#include "match.h"
#include "disc.h"

struct T {
    s32 fn_009226c0();
    void fn_00922810();
};

s32 T::fn_009226c0()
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
    s32 v4;
    s32 v5;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 8) = 0;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    ((T *)self)->fn_00922810();
    return self;
}
