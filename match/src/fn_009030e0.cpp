#include "match.h"

struct T {
    void fn_00519890(s32, s32, s32, s32, s32, s32);
    void fn_009030e0(s32, s32, s32, s32, s32, s32);
};

void T::fn_009030e0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if ((s8)a2 == 1 || (s8)a2 == 2 || (s8)a2 == -1) {
        *(s32 *)(a1 + 475) = -1;
    }
    ((T *)self)->fn_00519890(a1, a2, a3, a4, a5, a6);
}
