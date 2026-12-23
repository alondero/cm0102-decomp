#include "match.h"

struct T {
    u32 fn_006d5a10(u32);
    u8 fn_00714d30();
    u32 fn_007160f0();
};

u32 T::fn_006d5a10(u32 object)
{
    u32 self = (u32)this;
    u32 group;
    u32 entry;
    s8 index;
    group = ((T *)object)->fn_00714d30() == 0;
    entry = self + group * 8920u + 0x4796u;
    for (index = 0; index < 20; ++index, entry += 0x1beu) {
        if ((s8)*(u8 *)(entry + 0x19u) >= 0 && ((T *)entry)->fn_007160f0() == object) {
            return entry;
        }
    }
    return 0;
}
