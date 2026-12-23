#include "match.h"

struct T {
    u32 fn_007ffe40(u32);
};

u32 T::fn_007ffe40(u32 key)
{
    u32 self = (u32)this;
    s16 outer;
    u16 inner;
    s16 count;
    u32 row;
    u32 rec;
    outer = 0u;
    while (outer < 0x10) {
        count = (s16)*(u16 *)(self + 0x380au + (u32)outer * 2u);
        inner = 0u;
        while ((s16)inner < count) {
            if (*(u32 *)(self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7d6u) == key) {
                return *(u32 *)(self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7f2u);
            }
            inner = (u16)(inner + 1u);
        }
        outer = (u16)(outer + 1u);
    }
    return 1u;
}
