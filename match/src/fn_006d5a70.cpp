#include "game.h"
struct T {
    u8 fn_006bcbd0(u32, u32 *, u32);
    u32 find_unmarked_team_mate(u32);  // fn_006d5a70
};

u32 T::find_unmarked_team_mate(u32 argument)
{
    MatchEng *self = (MatchEng *)this;
    u8 *entry;
    s32 group = (s8)((MatchPl *)argument)->get_team_index();
    entry = (u8 *)((u32)self + (u32)(group * 8920) + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPl *)entry)->is_in_attacking_end() && !((MatchPl *)entry)->is_in_wide_column() && !((T *)self)->fn_006bcbd0((u32)entry, &argument, 0)) {
            return (u32)entry;
        }
    }
    return 0;
}
