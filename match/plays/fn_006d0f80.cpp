#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
#pragma optimize("p", on)

u32 MatchEng::pick_man_of_match()
{
    MatchPl *best_player;
    MatchPl *match_pl;
    MatchPl *team_players;
    team_players = (MatchPl *)((s32)this + 0x4796);
    s8 value = ((Bits0_4 *)((s32)this->fixture + 77))->field + 11;
    s32 result = (u8)value;
    best_player = 0;
    s16 best_rating = 0;
    s16 best_score = 0;
    for (s32 left = 2; left != 0; left--) {
        if ((s8)result > 0) {
            s32 count = (s8)result;
            match_pl = team_players;
            do {
                if (match_pl->position_slot >= 0 || match_pl->minute_went_off != -1) {
                    s16 rating_points = match_pl->rating_points;
                    s16 value_2 = (s32)((double)rating_points * 0.001);
                    s16 value_3 = match_pl->field_6 * 35 + *(u8 *)&match_pl->field_10 * 125 + *(u8 *)&match_pl->field_c * 250 + rating_points + *(u8 *)&match_pl->field_3 * 50;
                    if (best_player == 0 || value_3 > best_score && value_2 >= best_rating) {
                        best_player = match_pl;
                        best_score = value_3;
                        best_rating = value_2;
                    }
                }
                match_pl = (MatchPl *)&match_pl->field_1ae[4];
                count--;
            } while (count != 0);
            result = (u8)value;
        }
        team_players = (MatchPl *)((s32)team_players + 0x22d8);
    }
    if (best_player != 0) {
        s32 person = *(s32 *)best_player->person;
        this->field_477a = person;
        return person;
    }
    return result;
}
