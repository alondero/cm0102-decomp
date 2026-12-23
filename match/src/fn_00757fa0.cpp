#include "match.h"

s32 fn_0090cfc0(s32);

u32 fn_00757fa0(u32 object)
{
    u32 detail;
    s32 random;
    s8 low;
    detail = *(u32 *)(object + 0x61);
    if (*(s16 *)(detail + 0xb) > 0x186a) {
        random = fn_0090cfc0(100);
        low = (s8)random;
        if (low == 0) {
            return 6;
        }
        if (low < 8) {
            return 3;
        }
        if (low < 15) {
            return 5;
        }
        if (low < 40) {
            return 2;
        }
        return low >= 60;
    }
    random = fn_0090cfc0(4);
    return random >= 0 && random <= 2 ? 2 : 4;
}
