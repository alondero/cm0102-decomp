#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::get_formation_position(MatchPl *player, s32 out_x, s32 out_y, s32 unused_flag)
{
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 ball_row;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 team;
    s32 value_13;
    s8 has_possession;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s8 ball_y;
    s32 value_26;
    s32 value_27;
    s8 ball_x;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 ball_row_2;
    s8 ball_column;
    s8 team_index;
    MatchPl *delivery_target;
    s8 restart_team;
    ball_x = this->ball_column;
    ball_y = this->ball_row;
    value_27 = (u8)ball_x;
    value_25 = (u8)ball_y;
    if (ball_x < 0) {
        value_27 = 0;
    } else if (ball_x >= 9) {
        value_27 = 8;
    }
    if (ball_y < 0) {
        value_25 = 0;
    } else if (ball_y >= 12) {
        value_25 = 11;
    }
    team = player->team_side;
    value_12 = team == 1;
    team_index = player->get_team_index();
    restart_team = this->restart_team;
    if (restart_team != (team_index == 0)) {
        has_possession = 1;
        if (team_index != restart_team) {
            delivery_target = this->delivery_target;
            if (delivery_target != 0) {
                has_possession = 1;
                if (delivery_target->team_side == team_index) {
                    goto L24_l;
                }
            }
            ball_row_2 = this->ball_row;
            ball_column = this->ball_column;
            if (team_index == 0) {
                if (ball_column >= 2 && ball_column <= 6 && ball_row_2 >= 10) {
                    if (ball_row_2 > 11) {
                        goto L23_l;
                    }
                } else {
                    goto L23_l;
                }
            } else if (ball_column < 2 || ball_column > 6 || ball_row_2 < 0 || ball_row_2 > 1) {
                goto L23_l;
            }
            has_possession = 1;
            if (this->field_8ea9 != -1) {
                goto L24_l;
            }
        } else {
            goto L24_l;
        }
    }
L23_l:;
    ;
    has_possession = 0;
L24_l:;
    ;
    if (this->field_8eb1 > 0) {
        if (has_possession != 0) {
            if (player->get_forward_run_instruction() != 0) {
                *(s8 *)out_x = player->pitch_column;
                *(s8 *)out_y = player->pitch_row;
                goto L31_l;
            }
        } else if (player->get_ball_instruction() != 0) {
            *(s8 *)out_x = player->pitch_column;
            *(s8 *)out_y = player->pitch_row;
            goto L31_l;
        }
        value_29 = (s8)value_27;
        value_30 = (s32)this + (team == 1) * 4 + 0xf56e;
        value_28 = (s8)value_25;
        *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)value_30 + has_possession * 108 + player->position_slot * 216 + value_29 * 12 + value_28))->field;
        *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)value_30 + has_possession * 108 + player->position_slot * 216 + value_29 * 12 + value_28))->field;
    L31_l:;
        ;
        if (*(s8 *)out_y < 0) {
            *(s8 *)out_y = 0;
        }
        if (*(s8 *)out_y >= 12) {
            *(s8 *)out_y = 11;
        }
        if (*(s8 *)out_x < 0) {
            *(s8 *)out_x = 0;
        }
        if (*(s8 *)out_x >= 9) {
            *(s8 *)out_x = 8;
            return;
        }
    } else {
        value_13 = team == 1;
        value_26 = (s8)value_27;
        value_24 = (s8)value_25;
        *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)((s32)this + value_13 * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + value_26 * 12 + value_24))->field;
        *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)((s32)this + value_13 * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + value_26 * 12 + value_24))->field;
        if (((T *)player)->get_player_flags() != 1) {
            value_16 = value_13 + (s32)this;
            value_15 = value_13 * 6370 + value_16;
            value_14 = value_15 + 0x9766;
            value_19 = *(s32 *)(value_15 + 0x9766);
            if ((value_19 & 0x1000) != 0 && *(s8 *)(value_13 + (s32)this + 6) == 0) {
                value_23 = *(s8 *)out_y;
                if (team == 1) {
                    value_22 = value_23 + 1;
                } else {
                    value_22 = value_23 - 1;
                }
                *(s8 *)out_y = value_22;
                if (value_22 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x < 0) {
                } else {
                    goto L73_l;
                }
            } else if ((value_19 & 0x10000) != 0 && has_possession != 0) {
                value_21 = *(s8 *)out_y;
                if (team == 1) {
                    value_20 = value_21 - 1;
                } else {
                    value_20 = value_21 + 1;
                }
                *(s8 *)out_y = value_20;
                if (value_20 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x < 0) {
                } else {
                    goto L73_l;
                }
            } else if ((value_19 & 0x8000) != 0 && has_possession == 0) {
                value_18 = *(s8 *)out_y;
                if (team == 1) {
                    value_17 = value_18 + 1;
                } else {
                    value_17 = value_18 - 1;
                }
                *(s8 *)out_y = value_17;
                if (value_17 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x >= 0) {
                    goto L73_l;
                }
            } else {
                goto L76_l;
            }
            *(s8 *)out_x = 0;
        L73_l:;
            ;
            if (*(s8 *)out_x >= 9) {
                *(s8 *)out_x = 8;
            }
        L76_l:;
            ;
            if ((*(s32 *)value_14 & 0x4000) != 0) {
                if (has_possession != 0 && *(s8 *)(value_13 + (s32)this + 6) == 0) {
                    if (value_12 != 0) {
                        value = *(s8 *)out_y += 2;
                        if (value > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        value = *(s8 *)out_y -= 2;
                        if (value < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                } else {
                    ball_row = this->ball_row;
                    if (value_12 != 0) {
                        value_11 = *(s8 *)out_y;
                        value_10 = ball_row + 2;
                        if (value_10 <= value_11) {
                            value_10 = value_11;
                        }
                        *(s8 *)out_y = value_10;
                        if ((s8)value_10 < 9) {
                            value_9 = 9;
                        } else {
                            value_9 = (s8)value_10;
                        }
                        *(s8 *)out_y = value_9;
                        value_7 = (s8)value_9;
                        value_8 = this->ball_row + 4;
                        if (value_8 < value_7) {
                            value_7 = value_8;
                        }
                        value = value_7;
                        *(s8 *)out_y = value_7;
                        if ((s8)value_7 > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        value_6 = *(s8 *)out_y;
                        value_5 = ball_row - 2;
                        if (value_5 >= value_6) {
                            value_5 = value_6;
                        }
                        *(s8 *)out_y = value_5;
                        if ((s8)value_5 > 2) {
                            value_4 = 2;
                        } else {
                            value_4 = (s8)value_5;
                        }
                        *(s8 *)out_y = value_4;
                        value_2 = (s8)value_4;
                        value_3 = this->ball_row - 4;
                        if (value_3 > value_2) {
                            value_2 = value_3;
                        }
                        value = value_2;
                        *(s8 *)out_y = value_2;
                        if ((s8)value_2 < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                }
                *(s8 *)out_y = value;
            }
        }
    }
}
