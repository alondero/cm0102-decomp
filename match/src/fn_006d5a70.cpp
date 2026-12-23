#include "match.h"

struct T {
    u8 fn_006bcbd0(u32, u32 *, u32);
    u32 fn_006d5a70(u32);
    u8 fn_0070df20();
    u8 fn_0070df40();
    u8 fn_00714d30();
};

u32 T::fn_006d5a70(u32 argument)
{
    u32 self = (u32)this;
    s32 group;
    u32 entry;
    s8 index;
    group = (s8)((T *)argument)->fn_00714d30();
    entry = self + (u32)(group * 8920) + 0x4796u;
    for (index = 0; index < 20; ++index, entry += 0x1beu) {
        if ((s8)*(u8 *)(entry + 0x19u) >= 0 && ((T *)entry)->fn_0070df40() && !((T *)entry)->fn_0070df20() && !((T *)self)->fn_006bcbd0(entry, &argument, 0)) {
            return entry;
        }
    }
    return 0;
}
