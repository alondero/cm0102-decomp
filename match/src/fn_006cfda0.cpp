#include "game.h"

u8 MatchEng::is_set_piece_keeper(u8 *record)
{
    u8 *self = (u8 *)this;
    if ((u16)((MatchScreens *)record)->get_player_flags() == 1) {
        if (((MatchPl *)record)->get_team_index() == 1) {
            return self[0x8ead];
        }
        if (((MatchPl *)record)->get_team_index() == 0) {
            return self[0x8eac];
        }
    }
    if (((MatchPl *)record)->get_team_index() == 1) {
        return (u32)record == *(u32 *)(self + 62858);
    }
    return (u32)record == *(u32 *)(self + 62854);
}
