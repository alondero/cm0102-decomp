#include "game.h"
struct T {
    s64 fn_005b5270(u8);
};
// number 0x00800000

s8 MatchPl::get_tackling_instruction()
{
    MatchEng *match_engine;
    s32 team_side = this->team_side;
    match_engine = (MatchEng *)this->match_engine;
    s32 value = (s32)match_engine + team_side * 0x18e3;
    if ((*(s32 *)(value + 0x9766) & 0x1000) != 0) {
        return *(s8 *)((s32)match_engine + team_side + 6);
    }
    if ((((T *)(value + 0x91e2))->fn_005b5270(this->position_slot) & 0x800000i64) != 0) {
        return 1;
    }
    return 0;
}
