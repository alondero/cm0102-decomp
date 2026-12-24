#include "match.h"
#include "classes.h"
void before() {}

struct T {
    s32 fn_0051f890(s32, s32);
    u32 fn_0090a900(s32, s32);
    void fn_0090a980();
};

u32 T::fn_0090a900(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 part_1;
    part_1 = *(s16 *)(a1 + 2);
    Date o_frame(26, 6, part_1, 6);
    if (a2 != 0 && *(s16 *)((u8 *)&o_frame + 2) == *(s16 *)(a1 + 2) && *(s16 *)&o_frame == *(s16 *)a1) {
        ((T *)self)->fn_0090a980();
    }
    return ((T *)self)->fn_0051f890(a1, a2);
}
