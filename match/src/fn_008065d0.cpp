#include "match.h"

struct T {
    void fn_008065d0();
    void fn_00806630(s32, s32);
};

void T::fn_008065d0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    ((T *)self)->fn_00806630(0, 0x20000);
    v4 = self + 68;
    v3 = 31;
    do {
        *(s8 *)(v4 - 31) = 1;
        *(s8 *)v4 = 20;
        v4 = v4 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(s8 *)(self + 99) = 0;
    *(s8 *)(self + 100) = 0;
    ((T *)self)->fn_00806630(0, 0x80000);
    v2 = self + 113;
    v1 = 12;
    do {
        *(s8 *)(v2 - 12) = 1;
        *(s8 *)v2 = 20;
        v2 = v2 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    *(s8 *)(self + 125) = 0;
    *(s8 *)(self + 126) = 0;
}
