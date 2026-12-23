#include "match.h"
#include "disc.h"

struct T {
    s32 fn_00859aa0(s32);
    void fn_00859bc0(s32);
};

s32 T::fn_00859aa0(s32 a1)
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
    *(s16 *)self = 0;
    if (a1 != 0) {
        ((T *)self)->fn_00859bc0(a1);
    }
    return self;
}
