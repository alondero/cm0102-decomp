#include "game.h"
struct T {
    float get_distance_to_square(s32, float);  // fn_006f09b0
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::is_player_nearest_to_point(MatchPl *player, s32 value, float value_2)
{
    MatchPl *teammate;
    s8 team_index = player->get_team_index();
    float distance = ((T *)player)->get_distance_to_square(value, value_2);
    if (distance != 0.0 || ((T *)player)->get_player_flags() == 1) {
        teammate = (MatchPl *)((s32)this + team_index * 0x22d8 + 0x4796);
        s8 count = 0;
        while (count < 20) {
            if (teammate->position_slot >= 0 && player != teammate && teammate->busy_ticks == 0) {
                float other_distance = ((T *)teammate)->get_distance_to_square(value, value_2);
                if (other_distance < distance || ((T *)player)->get_player_flags() == 1 && other_distance == distance) {
                    return 0;
                }
            }
            count++;
            teammate = (MatchPl *)&teammate->field_1ae[4];
        }
    }
    return 1;
}
