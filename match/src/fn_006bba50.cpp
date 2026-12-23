#include "match.h"

struct T {
    u8 fn_006bba50();
};

u8 T::fn_006bba50()
{
    u32 self = (u32)this;
    u32 object;
    if (*(u8 *)(self + 0x475au) != 0) {
        object = *(u32 *)(self + 0x4761u);
        if (object == 0) {
            return 0xffu;
        }
        return *(u8 *)(object + 0x27u) == 0;
    }
    return 0xffu;
}
