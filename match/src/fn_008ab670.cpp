#include "game.h"

u8 TacticsScreens::find_shirt_at_position(s8 position, s32 out_secondary, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    s8 shirt;
    s8 *player;
    MatchEng *match;
    if (position < 0 || position > 10) {
        REPORT_ERROR(tactics_screens_source, 0x1e2b);
    } else {
        if (opponent == 0 || this->opponent_club != 0) {
            *(s32 *)out_secondary = 0;
            match = this->match_engine;
            if (match != 0) {
                shirt = 0;
                while (shirt < 20) {
                    if (opponent != 0) {
                        player = (s8 *)((s32)match + shirt * 446 + this->field_dea * 0x22d8 + 0x4796);
                    } else {
                        player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                    }
                    s8 player_position = player[25];
                    if (player_position == position) {
                        return shirt;
                    }
                    if (player_position == -2 && player[26] == position) {
                        *(s32 *)out_secondary = 1;
                        return shirt;
                    }
                    shirt++;
                }
                return -1;
            }
            return position;
        }
    }
    shirt = -1;
    return shirt;
}
