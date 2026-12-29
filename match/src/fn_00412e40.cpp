#include "game.h"

TeamAward *TeamAward::construct_team_award(s32 first_value, s32 second_value, s32 name_index, s16 value_a, s16 value_b, s32 competition_id, char *text, s32 value)
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_00967864;
    *(s32 *)(self + 5) = (s32)g_00ae23e0 + name_index * 101;
    if (competition_id != -1) {
        *(s32 *)(self + 9) = (s32)&competitions[competition_id];
    } else {
        *(s32 *)(self + 9) = 0;
    }
    *(s32 *)(self + 13) = first_value;
    *(s32 *)(self + 17) = second_value;
    *(s16 *)(self + 21) = value_a;
    *(s16 *)(self + 23) = value_b;
    *(s32 *)(self + 25) = value;
    return (TeamAward *)self;
}
