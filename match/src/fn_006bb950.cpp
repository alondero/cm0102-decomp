#include "game.h"
struct T {
    u32 scale_composure(u32);  // fn_00716450
};

u32 MatchEng::adjust_team_ratings(s32 selector, s32 factor_bits)
{
    u32 self = (u32)this;
    u32 cursor = self + 0x4796u + (u32)(s32)(s8)selector * 0x22d8u;
    u32 result = 0;
    for (u32 i = 0; i != 20; ++i) {
        result = *(u32 *)(cursor + 0x69);
        if (result) {
            result = ((T *)cursor)->scale_composure(factor_bits);
        }
        cursor += 0x1beu;
    }
    return result;
}
