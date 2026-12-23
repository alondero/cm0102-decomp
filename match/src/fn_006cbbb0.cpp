#include "match.h"

#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
struct T {
    u8 fn_006cbbb0(s8);
};

u8 T::fn_006cbbb0(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v1 = 0;
    Item *it = (Item *)(self + a1 * 0x22d8 + 0x4796); for (v2 = 0; v2 < 20; v2++, it++) { if (it->f >= 0) v1++; }
    *(s8 *)(a1 + self + 4) = v1;
    return v1;
}
