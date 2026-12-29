#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::set_up_throw_in()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    MatchPl *taker;
    MatchPl *player;
    s8 team = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + team * 54 + 0xf5c8) += 1;
    if (*(s8 *)(self + 0x8ea7) < 0) {
        *(s8 *)(self + 0x8ea7) = 0;
    }
    if (*(s8 *)(self + 0x8ea7) > 8) {
        *(s8 *)(self + 0x8ea7) = 8;
    }
    s8 value = *(s8 *)(self + 0x8ea8);
    if (value < 0) {
        *(s8 *)(self + 0x8ea8) = 0;
    } else if (value > 11) {
        *(s8 *)(self + 0x8ea8) = 11;
    }
    taker = ((MatchEng *)self)->pick_set_piece_taker(team, 2, 0);
    s32 side = 0;
    player = (MatchPl *)(self + 0x4796);
    do {
        s32 count = 20;
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                player->move_player_to_square(((Bits0_4 *)(*(s32 *)(self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + *(s8 *)(self + 0x8ea7) * 12 + *(s8 *)(self + 0x8ea8)))->field, ((Bits4_4 *)(*(s32 *)(self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + *(s8 *)(self + 0x8ea7) * 12 + *(s8 *)(self + 0x8ea8)))->field);
                player->set_busy_time(0);
            }
            player = (MatchPl *)&player->field_1ae[4];
            count--;
        } while (count != 0);
        side++;
    } while (side < 2);
    if (taker == 0) {
        REPORT_ERROR(match_eng_source, 0x23b1);
        *(s8 *)self = 1;
    } else {
        taker->move_player_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
        taker->take_ball_possession();
        s8 value_2 = *(s8 *)(self + 0x8ea7);
        taker->field_19c = 200;
        taker->facing_direction = value_2 != 0 ? 270 : 90;
        return;
    }
}
