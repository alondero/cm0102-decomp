#include "match.h"

struct T {
    u32 fn_007ff810(s32, s32);
};

#pragma pack(push, 1)
struct E { s32 id; u8 pad[44]; };
struct Row { E e[16]; };
#pragma pack(pop)
u32 T::fn_007ff810(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 x = -1;
    s16 y = -1;
    for (s16 i = 0; i < *(s16 *)(self + *(s16 *)(self + 0x382a) * 2 + 0x380a); i++) {
        E *p = ((Row *)(self + 2006))[*(s16 *)(self + 0x382a)].e + i;
        if (p->id == a1) {
            x = i;
        }
        if (p->id == a2) {
            y = i;
        }
    }
    if (x > -1 && y > -1) {
        Row *rows = (Row *)(self + 2006);
        s32 t = rows[*(s16 *)(self + 0x382a)].e[x].id;
        rows[*(s16 *)(self + 0x382a)].e[x].id = rows[*(s16 *)(self + 0x382a)].e[y].id;
        rows[*(s16 *)(self + 0x382a)].e[y].id = t;
        return 1;
    }
    return 0;
}
