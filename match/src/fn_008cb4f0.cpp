#include "match.h"

#pragma pack(push,1)
struct R13 { s32 w0; s32 w1; s32 w2; s8 b; };
#pragma pack(pop)
struct R8 { s8 flags; u8 pad[7]; };
struct T {
    void remove_next_sale_clause(s32);  // fn_008cb4f0
};

void T::remove_next_sale_clause(s32 person)
{
    s32 self = (s32)this;
    s8 *f = (s8 *)(*(s32 *)(self + 2158) + *(s32 *)person * 8);
    if (*f & 8) {
        *f -= 8;
    }
    R13 *p = *(R13 **)(self + 2176);
    s32 n = *(s32 *)(self + 2184);
    for (s32 i = 0; i < n; i++, p++) {
        if (*(s32 *)((u8 *)p + 9) == *(s32 *)person) {
            for (s32 j = i + 1; j < *(s32 *)(self + 2184); j++, p++) {
                *p = (*(R13 **)(self + 2176))[j];
            }
            *(s32 *)(self + 2184) -= 1;
            return;
        }
    }
}
