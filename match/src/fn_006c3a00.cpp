#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::count_players_near_point(s8 team, s8 value, s8 value_2, s8 include_busy)
{
    s8 count = 0;
    for (s32 i = 0; i < 20; i++) {
        if (*(s8 *)((s32)this + team * 0x22d8 + i * 446 + 0x47af) >= 0 && ((T *)((s32)this + team * 0x22d8 + i * 446 + 0x4796))->get_player_flags() != 1 && (include_busy != 0 || *(s8 *)((s32)this + team * 0x22d8 + i * 446 + 0x47c1) == 0)) {
            double distance = ((MatchPl *)((s32)this + team * 0x22d8 + i * 446 + 0x4796))->get_distance_to_square(value, value_2);
            if (distance == 0.0) {
                count += 3;
            } else {
                if (distance <= 1.5) {
                    count++;
                }
            }
        }
    }
    return count;
}
