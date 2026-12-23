#include "match.h"

#pragma pack(push, 1)
struct E { u8 pad[25]; s8 b; u8 pad2[27]; s16 w; u8 pad3[391]; };
#pragma pack(pop)
struct T {
    void fn_006cf710(s8, s16);
};

void T::fn_006cf710(s8 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    E *p = (E *)(self + a1 * 0x22d8 + 0x4796);
    for (v2 = 0; v2 < 20; v2++, p++) {
        if (p->b >= 0) {
            p->w += a2;
        }
    }
}
