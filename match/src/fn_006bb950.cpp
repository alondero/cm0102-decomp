#include "game.h"
struct T {
    u32 scale_composure(u32);  // fn_00716450
};

u32 MatchEng::adjust_team_ratings(s32 selector, s32 factor_bits)
{
    MatchEng *self = this;
    u32 cursor = (u32)self + 0x4796u + (u32)(s32)(s8)selector * 0x22d8u;
    Person *result = 0;
    for (u32 i = 0; i != 20; ++i) {
        result = ((MatchPl *)cursor)->person;
        if (result) {
            result = (Person *)((T *)cursor)->scale_composure(factor_bits);
        }
        cursor += 0x1beu;
    }
    return (u32)result;
}
