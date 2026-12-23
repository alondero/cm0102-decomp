#include "match.h"

extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00567b00();
};

void T::fn_00567b00()
{
    s32 self = (s32)this;
    s32 v1;
    if ((s8)(*(s8 *)(self + 12) & 8) != 0) {
        v1 = *(s32 *)(self + 84);
        if (v1 != 0) {
            strcpy((s8 *)v1, (s8 *)(self + 128));
        }
    }
}
