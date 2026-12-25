#include "match.h"

struct T {
    void fn_008cf6b0(s32, s32, s32);
    void fn_008cf7e0(s32, s32);
};

void T::fn_008cf7e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_2c[44];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    *(s32 *)a2 = 0;
    *(s16 *)(a2 + 4) = 0;
    ((T *)self)->fn_008cf6b0(a1, (u32)local_2c, 1);
    v6 = *(s8 *)(local_2c + 5);
    if (v6 != -1) {
        *(s8 *)a2 = 1;
        *(s8 *)(a2 + 5) = v6;
        return;
    }
    v5 = *(s8 *)(local_2c + 3);
    if (v5 != -1) {
        *(s8 *)a2 = 1;
        *(s8 *)(a2 + 5) = v5;
        return;
    }
    v4 = *(s8 *)(local_2c + 2);
    if (v4 != -1) {
        *(s8 *)a2 = 2;
        *(s8 *)(a2 + 5) = v4;
        return;
    }
    v3 = *(s8 *)local_2c;
    if (v3 != -1) {
        *(s8 *)a2 = 2;
        *(s8 *)(a2 + 5) = v3;
        return;
    }
    v2 = *(s8 *)(local_2c + 22);
    if (v2 != -1) {
        *(s8 *)(a2 + 1) = v2;
        v1 = *(s8 *)(local_2c + 23);
        *(s8 *)a2 = 3;
        *(s8 *)(a2 + 5) = v1;
    }
}
