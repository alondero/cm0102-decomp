#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
struct Day { u16 a; u16 y; u16 year() { return y; } };
struct T {
    void fn_0057c1d0();
    void fn_0057c620(s32, s32);
    void fn_0057c710();
    void fn_006847c0(s32, s32);
};

void T::fn_0057c620(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 part_2;
    s16 part_1;
    s32 local_1c__0;
    s32 v1;
    if (a2 == 0) {
        ((T *)self)->fn_006847c0(a1, a2);
        return;
    }
    part_1 = *(s16 *)a1;
    part_2 = self + 320;
    if (*(u16 *)(self + 318) == part_1 && ((Day *)(self + 318))->y + *(s16 *)(self + 64) == ((Day *)a1)->year()) {
        ((T *)self)->fn_0057c710();
    }
    Date o_frame(*(s16 *)(self + 182), (s16)(*(s16 *)(self + 184) + *(s16 *)(self + 64)));
    *(Words2 *)&local_1c__0 = *(Words2 *)a1;
    if (*(s16 *)((u8 *)&local_1c__0 + 2) == *(s16 *)((u8 *)&o_frame + 2) && (s16)local_1c__0 == *(s16 *)&o_frame && *(s32 *)(self + 177) == 0) {
        ((T *)self)->fn_0057c1d0();
    }
    ((T *)self)->fn_006847c0(a1, a2);
}
