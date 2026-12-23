#include "match.h"

struct T {
    u32 fn_006bce20(u32, u32, u32);
    u8 fn_006f4600();
};

u32 T::fn_006bce20(u32 object, u32 first, u32 second)
{
    u32 self = (u32)this;
    if (object) {
        if (*(u8 *)(object + 0x102u) == (u8)first && *(u8 *)(object + 0x103u) == (u8)second) {
            return 0;
        }
        if ((s8)*(u8 *)(object + 0x2bu) >= 2) {
            return 0;
        }
        if (object == *(u32 *)(self + 0xf582u)) {
            return 0;
        }
        if (object == *(u32 *)(self + 0xf57au)) {
            return 0;
        }
        if (!((T *)object)->fn_006f4600()) {
            return 0;
        }
        if (*(u8 *)(self + 0x8eb2u)) {
            goto done_l;
        }
        return 1;
    }
done_l:;
    return 0;
}
