#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::set_up_goal_kick()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    MatchPl *keeper;
    s32 count;
    s32 count_2;
    MatchPl *match_pl;
    MatchPl *player;
    s8 team;
    s8 value;
    s8 pitch_row;
    s8 position_slot;
    MatchPl *match_pl_2;
    team = *(s8 *)(self + 0x8eae);
    if (team != 0) {
        keeper = (MatchPl *)*(s32 *)(self + 0xf5a2);
        if (team == 1) {
            *(s8 *)(self + 0x8ea7) = 4;
            *(s8 *)(self + 0x8ea8) = 11;
        }
    } else {
        keeper = (MatchPl *)*(s32 *)(self + 0xf59e);
        *(s8 *)(self + 0x8ea7) = 4;
        *(s8 *)(self + 0x8ea8) = 0;
    }
    match_pl_2 = (MatchPl *)*(s32 *)(self + 0xf582);
    if (match_pl_2 != 0) {
        match_pl_2->release_ball();
    }
    player = (MatchPl *)(self + 0x4796);
    count = 0;
    do {
        count_2 = 20;
        match_pl = player;
        while (count_2 != 0) {
            position_slot = match_pl->position_slot;
            if (position_slot >= 0) {
                match_pl->move_player_to_square(((Bits0_4 *)(*(s32 *)(self + (match_pl->team_side == 1) * 4 + 0xf56e) + position_slot * 216 + 162))->field, ((Bits4_4 *)(*(s32 *)(self + (match_pl->team_side == 1) * 4 + 0xf56e) + position_slot * 216 + 162))->field);
                ((MatchEng *)self)->update_offside_lines();
                pitch_row = match_pl->pitch_row;
                if ((s32)match_pl != *(s32 *)(self + 0xf582)) {
                    if (match_pl->get_team_index() == 1) {
                        value = *(s8 *)(self + 0x8eb0) - pitch_row;
                    } else {
                        value = pitch_row - *(s8 *)(self + 0x8eaf);
                    }
                    if (value < 0) {
                        goto L16_l;
                    }
                }
                if (team == count) {
                    match_pl->move_up_one_row(1);
                }
            L16_l:;
                ;
                match_pl->set_busy_time(0);
            }
            match_pl = (MatchPl *)&match_pl->field_1ae[4];
            count_2--;
        }
        count++;
        player = (MatchPl *)((s32)player + 0x22d8);
    } while (count < 2);
    if (keeper == 0) {
        REPORT_ERROR(match_eng_source, 0x2621);
        *(s8 *)self = 1;
    } else {
        *(s8 *)(self + 0x8ea9) = 0;
        keeper->move_player_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
        keeper->take_ball_possession();
        keeper->field_19c = 200;
        keeper->facing_direction = *(s8 *)(self + 0x8ea8) != 0 ? 180 : 0;
        return;
    }
}
