#include "match.h"

struct T {
    u8 fn_005b2f10(s16);
};

u8 T::fn_005b2f10(s16 value)
{
    u32 self = (u32)this;
    u32 i;
    for (i = 0; (s32)i < 11; ++i) {
        if (*(u16 *)(self + 0x12du + i * 2u) == (u16)value) {
            return i;
        }
    }
    return 0xffu;
}
