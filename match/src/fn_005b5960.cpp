#include "match.h"

struct T {
    u32 fn_005b5960();
};

u32 T::fn_005b5960()
{
    u32 self = (u32)this;
    s16 i;
    u32 address;
    u8 value;
    for (i = 0; i < 11u; ++i) {
        address = self + 0x5b4u + i;
        value = *(u8 *)address;
        if ((value & 4u) != 0 && (value & 8u) != 0) {
            *(u8 *)address = 2;
        }
        *(u32 *)(self + 0x5bfu + i * 4u) = 0xffffffffu;
    }
    return 1;
}
