#include "match.h"

struct T {
    u32 fn_006bb950(u32, u32);
    u32 fn_00716450(u32);
};

u32 T::fn_006bb950(u32 selector, u32 factor_bits)
{
    u32 self = (u32)this;
    u32 cursor;
    u32 result;
    u32 i;
    cursor = self + 0x4796u + (u32)(s32)(s8)selector * 0x22d8u;
    result = 0;
    for (i = 0; i != 20; ++i) {
        result = *(u32 *)(cursor + 0x69);
        if (result) {
            result = ((T *)cursor)->fn_00716450(factor_bits);
        }
        cursor += 0x1beu;
    }
    return result;
}
