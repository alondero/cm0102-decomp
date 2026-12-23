#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
struct T {
    s8 fn_00842080(s32, s32);
};

s8 T::fn_00842080(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s8 v1;
    s32 v2;
    v2 = *(s32 *)self;
    if (v2 == 0) {
        return 0;
    }
    *(s32 *)local_8 = *(s32 *)a1;
    if (a2 != 0) {
        *(s32 *)(local_8 + 4) = *(s32 *)a2;
    } else {
        *(s32 *)(local_8 + 4) = -1;
    }
    v1 = fn_00946464((u32)local_8, v2, *(s32 *)(self + 16), 8, (u32)fn_00757ea0) != 0;
    return v1;
}
