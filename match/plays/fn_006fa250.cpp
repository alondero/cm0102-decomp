#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void decide_off_ball_move();  // fn_007103e0
};
#pragma optimize("p", on)

void MatchPl::play_delivery_to_square(s8 action, MatchPl *target, u8 pass_data, u32 extra_a, u32 extra_b)
{
    MatchPl *offside_player;
    MatchEng *match_engine;
    MatchEng *match_engine_2;
    double distance;
    double distance_2;
    s32 to_column = *(s32 *)(&pass_data + 4);
    s32 to_row = *(s32 *)(&pass_data + 8);
    this->busy_ticks++;
    if (pass_ball_to_square(this->pitch_column, this->pitch_row, action, (u32)&pass_data, target, to_column, to_row) != 0) {
        if (action != 54) {
            offside_player = ((MatchEng *)this->match_engine)->find_offside_player(this->team_side, this->pitch_row, to_row, 0);
            if (offside_player != 0) {
                if (offside_player->team_side == 0) {
                    distance_2 = offside_player->get_distance_to_square(4, 11);
                } else {
                    distance_2 = offside_player->get_distance_to_square(4, 0);
                }
                s8 team_side = offside_player->team_side;
                *(float *)(&pass_data + 8) = distance_2;
                if (team_side == 0) {
                    distance = offside_player->get_distance_to_square(4, 11);
                } else {
                    distance = offside_player->get_distance_to_square(4, 0);
                }
                double number = distance * *(float *)(&pass_data + 8);
                if (random_below((s32)(number + number)) == 0) {
                    ((MatchEng2 *)this->match_engine)->record_pending_foul(-1, offside_player, 0, 0, 8, offside_player->pitch_column, offside_player->pitch_row, -1, -1);
                } else {
                    ((T *)((MatchEng *)this->match_engine)->commentary)->add_match_event(0x1f78, this->match_engine, offside_player->squad_index, this->team_side, -1, -1, 0);
                    *(s8 *)(this->match_engine + this->team_side * 54 + 0xf5ca) += 1;
                    offside_player->field_13++;
                    this->field_1 -= 1;
                    ((MatchEng *)this->match_engine)->ball_column = offside_player->pitch_column;
                    ((MatchEng *)this->match_engine)->ball_row = offside_player->pitch_row;
                    ((MatchEng *)this->match_engine)->restart_type = 7;
                    ((MatchEng *)this->match_engine)->restart_team = this->team_side == 0;
                    ((MatchEng *)this->match_engine)->ball_carrier = 0;
                    return;
                }
            }
        }
        match_engine_2 = (MatchEng *)this->match_engine;
        if (match_engine_2->restart_type == 0 && pass_data != 0) {
            match_engine_2->delivery_target = target;
            s8 team_side_2 = this->team_side;
            match_engine = (MatchEng *)this->match_engine;
            match_engine->last_action = team_side_2;
            if (team_side_2 != -1) {
                *(s8 *)(team_side_2 + (s32)match_engine + 0x8d46) += 1;
                s32 value = team_side_2 == 0;
                s8 value_2 = *(s8 *)(value + (s32)match_engine + 0x8d46);
                s32 value_3 = value + (s32)match_engine + 0x8d46;
                if (value_2 > 0) {
                    *(s8 *)value_3 = value_2 - 10;
                }
            }
            if (target != 0 && target->busy_ticks == 0) {
                s8 value_4 = target->field_107;
                *(s8 *)(&pass_data + 8) = target->field_105;
                if (*(s8 *)(&pass_data + 8) * value_4 > random_below(80)) {
                    ((T *)target)->decide_off_ball_move();
                }
            }
        }
    }
}
