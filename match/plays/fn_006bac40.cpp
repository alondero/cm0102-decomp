#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void judge_tackle_foul(s32, s32, s32, s32, s32, s32);  // fn_006e9630
    void judge_dirty_play(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006ea4e0
};
#pragma optimize("p", on)

u32 MatchEng::resolve_pending_foul()
{
    s32 value;
    s32 left;
    MatchPl *match_pl;
    MatchPl *offending_player;
    double factor;
    MatchPl *fouled_player;
    s8 foul_spot_row;
    s8 foul_spot_column;
    s32 result;
    s32 event_id;
    s8 value_2;
    s32 foul_type_ptr;
    s32 result_2;
    s32 result_3;
    u32 value_3;
    s8 pending_foul_type;
    s32 event_id_2;
    s32 result_4;
    s8 team_side;
    u32 value_4;
    u32 value_5;
    MatchPl *fouled_player_2;
    s32 player_ptr;
    s32 left_2;
    MatchPl *match_pl_2;
    MatchPl *offending_player_2;
    double factor_2;
    MatchPl *offending_player_3;
    s8 foul_spot_row_2;
    s8 foul_spot_column_2;
    s32 result_5;
    s32 event_id_3;
    s8 value_6;
    s32 result_6;
    s32 result_7;
    u32 value_7;
    s8 type;
    s32 commentary_id;
    s32 result_8;
    MatchPl *offending_player_4;
    s8 team_side_2;
    u32 card_index;
    s8 team;
    foul_type_ptr = (s32)&this->pending_foul_type;
    if (this->pending_foul_type == 0) {
        return 0;
    }
    if (this->restart_type != 0) {
        team = this->offending_player->team_side;
        if (this->restart_team == (team == 0)) {
            if (this->ball_row > this->foul_spot_row) {
                if (team == 1) {
                    goto L9_l;
                }
            }
            if (this->ball_row >= this->foul_spot_row || team != 0) {
                goto L10_l;
            }
        L9_l:;
            ;
            this->offending_player = 0;
            this->fouled_player = 0;
            this->foul_action = -1;
            this->offside_player = 0;
            this->foul_spot_column = -1;
            this->foul_spot_row = -1;
            this->field_475d = -1;
            this->foul_severity = -1;
            *(s8 *)foul_type_ptr = 0;
            return 0;
        }
    L10_l:;
        ;
        ((T *)this->commentary)->add_match_event(0x20f0, (s32)this, -1, (u8)team, -1, -1, 0);
    }
    player_ptr = (s32)&this->offending_player;
    if (*(s8 *)foul_type_ptr == 8) {
        ((T *)this->commentary)->add_match_event(0x20ee, (s32)this, ((MatchPl *)*(s32 *)player_ptr)->squad_index, ((MatchPl *)*(s32 *)player_ptr)->team_side, -1, -1, 0);
        *(s8 *)((s32)this + this->offending_player->team_side * 54 + 0xf5ca) += 1;
        this->offending_player->field_13++;
        this->ball_column = this->foul_spot_column;
        this->ball_row = this->foul_spot_row;
        this->restart_type = 7;
        this->restart_team = this->offending_player->team_side == 0;
        this->ball_carrier = 0;
    } else if (*(s32 *)player_ptr != 0) {
        fouled_player_2 = this->fouled_player;
        if (fouled_player_2 == 0) {
            ((T *)((s32)this + 0xf5b2))->judge_tackle_foul(*(s32 *)player_ptr, foul_type_ptr, this->field_475d, this->foul_severity, this->offside_player, (u32)&value);
            ((T *)this->commentary)->add_match_event(0x20fb, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
            card_index = *(s8 *)foul_type_ptr - 2;
            commentary_id = -1;
            switch ((s32)card_index) {
            case 4:
                commentary_id = 0x1ff5;
                break;
            case 1:
                commentary_id = 0x1ff7;
                break;
            case 0:
                commentary_id = 0x1ff9;
                break;
            case 2:
                commentary_id = 0x1ff8;
                break;
            default:
                if (this->foul_severity > random_below(7) + 2) {
                    commentary_id = 0x210a;
                }
                break;
            }
            if (*(s8 *)foul_type_ptr == 7) {
                event_id_3 = 0x1f79;
                this->restart_type = 7;
            } else {
                offending_player_3 = this->offending_player;
                foul_spot_row_2 = this->foul_spot_row;
                foul_spot_column_2 = this->foul_spot_column;
                if (offending_player_3->team_side == 1) {
                    if (foul_spot_column_2 >= 2 && foul_spot_column_2 <= 6 && foul_spot_row_2 >= 10 && foul_spot_row_2 <= 11) {
                        goto L66_l;
                    }
                } else if (foul_spot_column_2 >= 2 && foul_spot_column_2 <= 6 && foul_spot_row_2 >= 0 && foul_spot_row_2 <= 1) {
                    goto L66_l;
                }
                event_id_3 = 0x1f79;
                this->restart_type = 6;
                goto L31_l;
            L66_l:;
                ;
                this->restart_type = 5;
                this->field_478a = 0;
                offending_player_3->rating_points -= 500;
                event_id_3 = 0x1f7a;
            }
        L31_l:;
            ;
            this->ball_row = this->foul_spot_row;
            offending_player_4 = this->offending_player;
            this->ball_column = this->foul_spot_column;
            team_side_2 = offending_player_4->team_side;
            this->ball_carrier = 0;
            this->restart_team = team_side_2 == 0;
            if ((s16)event_id_3 == 0x1f7a) {
                ((T *)this->commentary)->add_match_event(0x1f7a, (s32)this, -1, (s8)(offending_player_4->team_side == 0), -1, -1, 0);
            }
            if ((s16)commentary_id > -1) {
                if (random_below(4) == 0) {
                    result_8 = random_below(this->foul_severity);
                    if (result_8 > random_below(20)) {
                        ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(0x2109, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                }
                ((T *)this->commentary)->add_match_event(commentary_id, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                type = this->pending_foul_type;
                foul_type_ptr = (s32)&this->pending_foul_type;
                if (type == 6 || type == 3 || type == 4 || type == 5) {
                    remove_player_from_pitch(this->offending_player, 0);
                }
            }
            if ((s16)event_id_3 != 0x1f7a) {
                ((T *)this->commentary)->add_match_event(event_id_3, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, 0);
            }
            value_7 = *(s8 *)&this->foul_action - 37;
            switch ((s32)value_7) {
            default:
                result_7 = random_below(9);
                if (result_7 == 0) {
                    ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, this->offending_player->team_side, -1, -1, result_7);
                    result_6 = random_below(3);
                    if (result_6 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, this->offending_player->team_side, -1, -1, result_6);
                    }
                    value_6 = *(s8 *)foul_type_ptr;
                    if (value_6 == 6 || value_6 == 3 || value_6 == 4 || value_6 == 5 || (s16)event_id_3 == 0x1f7a) {
                        this->offending_player->field_16 = 1;
                        result_5 = random_below(7);
                        if (result_5 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, this->offending_player->team_side, -1, -1, result_5);
                        }
                    }
                }
                offending_player_2 = this->offending_player;
                factor_2 = *(float *)&value;
                match_pl_2 = (MatchPl *)((s32)this + offending_player_2->team_side * 0x22d8 + 0x4796);
                for (left_2 = 20; left_2 != 0; left_2--) {
                    if (match_pl_2->person != 0) {
                        if (match_pl_2 != offending_player_2) {
                            if (match_pl_2->position_slot < 0) {
                                match_pl_2->scale_composure(factor_2 * 0.16666666666666666 + 0.83);
                            } else {
                                match_pl_2->scale_composure((factor_2 + 1.0) * 0.5);
                            }
                        } else {
                            match_pl_2->scale_composure(factor_2);
                        }
                    }
                    match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto L159_l;
            }
        } else {
            ((T *)((s32)this + 0xf5b2))->judge_dirty_play(*(s32 *)player_ptr, (s32)fouled_player_2, foul_type_ptr, this->field_475d, this->foul_severity, this->offside_player, (u32)&value, 0);
            value_5 = this->foul_action - 1;
            switch ((s32)value_5) {
            case 44:
                ((T *)this->commentary)->add_match_event(0x20fd, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 41:
                ((T *)this->commentary)->add_match_event(0x20fe, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 42:
                ((T *)this->commentary)->add_match_event(0x20ff, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 43:
                ((T *)this->commentary)->add_match_event(0x2100, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 18:
            case 32:
                ((T *)this->commentary)->add_match_event(0x2101, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 33:
                ((T *)this->commentary)->add_match_event(0x2105, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 40:
                ((T *)this->commentary)->add_match_event(0x2102, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 0:
                ((T *)this->commentary)->add_match_event(0x2104, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 20:
                ((T *)this->commentary)->add_match_event(0x2103, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 45:
                ((T *)this->commentary)->add_match_event(0x2106, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 11:
                ((T *)this->commentary)->add_match_event(0x2107, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            default:
                ((T *)this->commentary)->add_match_event(0x20fc, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            }
            value_4 = *(s8 *)foul_type_ptr - 2;
            event_id_2 = -1;
            switch ((s32)value_4) {
            case 3:
                event_id_2 = 0x1ff6;
                break;
            case 1:
                event_id_2 = 0x1ff7;
                break;
            case 0:
                event_id_2 = 0x1ff9;
                break;
            case 2:
                event_id_2 = 0x1ff8;
                break;
            default:
                if (this->foul_severity > random_below(7) + 2) {
                    event_id_2 = 0x210a;
                }
                break;
            }
            if (*(s8 *)foul_type_ptr == 7) {
                event_id = 0x1f79;
                this->restart_type = 7;
            } else {
                foul_spot_row = this->foul_spot_row;
                foul_spot_column = this->foul_spot_column;
                if (this->offending_player->team_side == 1) {
                    if (foul_spot_column >= 2 && foul_spot_column <= 6 && foul_spot_row >= 10 && foul_spot_row <= 11) {
                        goto L151_l;
                    }
                } else if (foul_spot_column >= 2 && foul_spot_column <= 6 && foul_spot_row >= 0 && foul_spot_row <= 1) {
                    goto L151_l;
                }
                event_id = 0x1f79;
                this->restart_type = 6;
                goto L116_l;
            L151_l:;
                ;
                fouled_player = this->fouled_player;
                this->restart_type = 5;
                this->field_478a = fouled_player;
                event_id = 0x1f7a;
                fouled_player->rating_points -= 500;
            }
        L116_l:;
            ;
            this->ball_column = this->foul_spot_column;
            this->ball_row = this->foul_spot_row;
            team_side = this->offending_player->team_side;
            this->ball_carrier = 0;
            this->restart_team = team_side == 0;
            if ((s16)event_id == 0x1f7a) {
                ((T *)this->commentary)->add_match_event(0x1f7a, (s32)this, -1, this->fouled_player->team_side, -1, -1, 0);
            }
            if ((s16)event_id_2 > -1) {
                if (random_below(4) == 0) {
                    result_4 = random_below(this->foul_severity);
                    if (result_4 > random_below(20)) {
                        ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(0x2109, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                }
                ((T *)this->commentary)->add_match_event(event_id_2, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                pending_foul_type = this->pending_foul_type;
                foul_type_ptr = (s32)&this->pending_foul_type;
                if (pending_foul_type == 6 || pending_foul_type == 3 || pending_foul_type == 4 || pending_foul_type == 5) {
                    remove_player_from_pitch(this->offending_player, 0);
                }
            }
            if ((s16)event_id != 0x1f7a) {
                ((T *)this->commentary)->add_match_event(event_id, (s32)this, -1, this->fouled_player->team_side, -1, -1, 0);
            }
            value_3 = *(s8 *)&this->foul_action - 37;
            switch ((s32)value_3) {
            default:
                result_3 = random_below(9);
                if (result_3 == 0) {
                    ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, (s8)(this->fouled_player->team_side == 0), -1, -1, result_3);
                    result_2 = random_below(3);
                    if (result_2 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, result_2);
                    }
                    value_2 = *(s8 *)foul_type_ptr;
                    if (value_2 == 6 || value_2 == 3 || value_2 == 4 || value_2 == 5 || (s16)event_id == 0x1f7a) {
                        this->offending_player->field_16 = 1;
                        result = random_below(7);
                        if (result == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, result);
                        }
                    }
                }
                offending_player = this->offending_player;
                factor = *(float *)&value;
                match_pl = (MatchPl *)((s32)this + offending_player->team_side * 0x22d8 + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (match_pl->person != 0) {
                        if (match_pl != offending_player) {
                            if (match_pl->position_slot < 0) {
                                match_pl->scale_composure(factor * 0.16666666666666666 + 0.83);
                            } else {
                                match_pl->scale_composure((factor + 1.0) * 0.5);
                            }
                        } else {
                            match_pl->scale_composure(factor);
                        }
                    }
                    match_pl = (MatchPl *)&match_pl->field_1ae[4];
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto L159_l;
            }
        }
        this->offending_player->discipline_for_offence(0);
    }
L159_l:;
    ;
    this->foul_action = -1;
    this->offending_player = 0;
    this->fouled_player = 0;
    this->offside_player = 0;
    this->pending_foul_type = 0;
    this->foul_spot_column = -1;
    this->foul_spot_row = -1;
    this->field_475d = -1;
    this->foul_severity = -1;
    return 1;
}
