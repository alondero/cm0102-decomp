#include "game.h"

void MatchPl::take_ball_possession()
{
    MatchEng *match_engine;
    s8 team_side;
    MatchEng *match_engine_2;
    MatchPl *passer;
    MatchEng *match_engine_3;
    MatchPl *previous_holder;
    if (this->match_engine != 0) {
        previous_holder = (MatchPl *)*(s32 *)(this->match_engine + 0xf582);
        if (previous_holder != 0) {
            *(s32 *)(previous_holder->match_engine + 0x4786) = 0;
            *(s8 *)(previous_holder->match_engine + 0x8eae) = -1;
            *(s32 *)(previous_holder->match_engine + 0xf582) = 0;
            *(s8 *)(previous_holder->match_engine + 423) = 0;
            previous_holder->field_29 = 0;
            previous_holder->field_19c = 0;
        }
        *(s8 *)(this->match_engine + 420) = 0;
        *(s8 *)(this->match_engine + 423) = 0;
        *(s8 *)(this->match_engine + 461) = 0;
        *(s32 *)(this->match_engine + 0x4786) = 0;
        if (*(s32 *)(this->match_engine + 0xf576) != 0 && this->team_side == *(s8 *)(*(s32 *)(this->match_engine + 0xf576) + 39)) {
            *(s8 *)(*(s32 *)(this->match_engine + 0xf576) + 2) += 1;
            if (((MatchEng *)this->match_engine)->get_outfield_slot_value(this) == 1) {
                *(s16 *)(*(s32 *)(this->match_engine + 0xf576) + 53) += 108;
            } else {
                if ((this->team_side != 1 || this->pitch_row < 6) && (this->team_side != 0 || this->pitch_row >= 6)) {
                    if ((this->team_side != 1 || this->pitch_row >= 3) && (this->team_side != 0 || this->pitch_row <= 8)) {
                        *(s16 *)(*(s32 *)(this->match_engine + 0xf576) + 53) += 120;
                    } else {
                        *(s16 *)(*(s32 *)(this->match_engine + 0xf576) + 53) += 150;
                    }
                } else {
                    *(s16 *)(*(s32 *)(this->match_engine + 0xf576) + 53) += 96;
                }
            }
            *(s32 *)(this->match_engine + 0x4782) += 240;
            match_engine_3 = (MatchEng *)this->match_engine;
            passer = match_engine_3->last_passer;
            match_engine_3->pass_receiver = this;
            match_engine_3->previous_passer = (s32)passer;
        }
        *(s32 *)(this->match_engine + 0xf576) = 0;
        *(s32 *)(this->match_engine + 0xf57a) = 0;
        *(s32 *)(this->match_engine + 0x477e) = 0;
        if (((MatchEng *)this->match_engine)->get_outfield_slot_value(this) == 1) {
            if (this->team_side == 1) {
                if (this->pitch_column < 2 || this->pitch_column > 6 || this->pitch_row < 10 || this->pitch_row > 11) {
                    goto L32_l;
                }
            } else {
                if (this->pitch_column < 2 || this->pitch_column > 6 || this->pitch_row < 0 || this->pitch_row > 1) {
                    goto L32_l;
                }
            }
            match_engine_2 = (MatchEng *)this->match_engine;
            if (*(s8 *)(this->team_side + (s32)match_engine_2 + 421) == 0) {
                this->facing_direction = this->team_side != 0 ? 180 : 0;
                match_engine_2->field_8ea9 = -1;
            }
        }
    L32_l:;
        ;
        if (this->team_side == 1 && this->pitch_row >= 6 || this->team_side == 0 && this->pitch_row < 6) {
            *(s8 *)(this->match_engine + 0x8eb1) = 0;
        }
        *(s8 *)(this->team_side + this->match_engine + 421) = 1;
        *(s8 *)((s8)(this->team_side == 0) + this->match_engine + 421) = 0;
        *(s8 *)(this->match_engine + 0x8ea7) = this->pitch_column;
        *(s8 *)(this->match_engine + 0x8ea8) = this->pitch_row;
        *(s8 *)(this->match_engine + 0x8eae) = this->team_side;
        *(s32 *)(this->match_engine + 0xf582) = (s32)this;
        *(s16 *)(this->match_engine + 0x8ed8) = this->facing_direction;
        *(s8 *)(this->match_engine + 0x8eaa) = 0;
        if (*(s8 *)(this->match_engine + 0x8eab) != this->team_side) {
            *(s32 *)(this->match_engine + 0x4782) = 0;
        }
        team_side = this->team_side;
        match_engine = (MatchEng *)this->match_engine;
        match_engine->last_action = team_side;
        if (team_side != -1) {
            *(s8 *)(team_side + (s32)match_engine + 0x8d46) += 1;
            if (*(s8 *)((team_side == 0) + (s32)match_engine + 0x8d46) > 0) {
                *(s8 *)((team_side == 0) + (s32)match_engine + 0x8d46) = *(s8 *)((team_side == 0) + (s32)match_engine + 0x8d46) - 10;
            }
        }
        this->field_29 = 0;
        this->field_19c = 0;
    }
}
