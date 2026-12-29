#include "match.h"
#include "disc.h"

struct T {
    s32 fn_00859aa0(s32);  // init
    void fn_00859bc0(s32);  // load
};

s32 T::fn_00859aa0(s32 file_name)
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s32 unused_6;
    s8 unused_7;
    s32 unused_8;
    s32 unused_9;
    s32 unused_10;
    check_disc();
L9_l:;
    ;
    *(s16 *)self = 0;
    if (file_name != 0) {
        ((T *)self)->fn_00859bc0(file_name);
    }
    return self;
}
