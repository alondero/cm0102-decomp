#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 MatchPl::roll_shot_save(s32 shot_column, s32 shot_row, s8 is_header, s8 shot_kind, s32 out_miss_reason, s32 out_touched)
{
    MatchPl *self = this;
    s32 outfield_slot_value;
    s8 value;
    MatchEng *match_eng;
    double number;
    s16 result;
    double number_2;
    s16 result_2;
    s16 result_3;
    double number_3;
    s16 limit;
    s16 ability;
    s16 result_4;
    double number_4;
    double number_5;
    s16 limit_2;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    s16 limit_3;
    double number_10;
    double number_11;
    double number_12;
    s32 result_5;
    s32 result_6;
    s8 value_2;
    double distance;
    s32 result_7;
    s32 result_8;
    s32 limit_4;
    s32 result_9;
    s32 result_10;
    s32 result_11;
    s32 result_12;
    s32 result_13;
    s32 result_14;
    u32 value_3;
    s8 value_4;
    s32 result_15;
    s8 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s32 limit_5;
    *(s8 *)out_miss_reason = 0;
    *(s8 *)out_touched = 0;
    if (is_header != 0) {
        ability = self->field_16a;
    } else {
        ability = self->field_168;
    }
    match_eng = (MatchEng *)self->match_engine;
    limit = ability + 220;
    value = self->busy_ticks;
    outfield_slot_value = (u8)value;
    distance = *(float *)((u32)distance_table + ((s8)abs(self->pitch_row - match_eng->ball_row) * 36 + (s8)abs(self->pitch_column - match_eng->ball_column) * 4));
    if (value <= 1 && match_eng != 0) {
        outfield_slot_value = match_eng->get_outfield_slot_value(self);
        if ((s16)outfield_slot_value == 1) {
            if (shot_kind == 51) {
                limit_5 = limit;
                result_2 = random_below(limit_5 - random_below(limit_5));
            } else {
                value_8 = self->team_side;
                if (value_8 == 1 && self->pitch_row < (s8)shot_row) {
                    *(s8 *)out_miss_reason = 1;
                    result_2 = 0;
                } else if (value_8 == 0 && self->pitch_row > (s8)shot_row) {
                    *(s8 *)out_miss_reason = 1;
                    result_2 = 0;
                } else {
                    value_6 = (s32)&self->pitch_column;
                    if (value_8 == 1) {
                        if (*(s8 *)value_6 >= 2 && *(s8 *)value_6 <= 6) {
                            value_7 = self->pitch_row;
                            if (value_7 >= 10) {
                                if (value_7 > 11) {
                                    *(s8 *)out_miss_reason = 3;
                                    result_2 = 0;
                                    goto L68_l;
                                }
                                goto L25_l;
                            }
                        }
                    } else if (*(s8 *)value_6 >= 2 && *(s8 *)value_6 <= 6) {
                        value_5 = self->pitch_row;
                        if (value_5 >= 0 && value_5 <= 1) {
                            goto L25_l;
                        }
                    }
                    *(s8 *)out_miss_reason = 3;
                    result_2 = 0;
                    goto L68_l;
                L25_l:;
                    ;
                    if (self->is_square_in_shot_path(shot_column, shot_row) == 0) {
                        *(s8 *)out_miss_reason = 2;
                        result_15 = random_below(self->match_ability);
                        if (result_15 > random_below(285)) {
                            number_11 = (double)limit;
                            result_2 = (s32)((double)random_below((s32)(number_11 * 0.7)) + number_11 * 0.3) - 200;
                        } else {
                            result_2 = random_below(limit) - 200;
                        }
                    } else {
                        value_4 = self->pitch_row;
                        if (value_4 != 11 && value_4 != 0) {
                            value_3 = shot_kind - 3;
                            switch ((s32)value_3) {
                            case 0:
                                limit_3 = ability + 70;
                                result_14 = random_below(self->match_ability);
                                if (result_14 > random_below(285)) {
                                    number_10 = (double)limit_3;
                                    result_2 = (s32)((double)random_below((s32)(number_10 * 0.7)) + number_10 * 0.3);
                                    goto L68_l;
                                }
                                break;
                            case 2:
                                limit_3 = ability + 70;
                                result_13 = random_below(self->match_ability);
                                if (result_13 > random_below(285)) {
                                    number_9 = (double)limit_3;
                                    result_2 = (s32)((double)random_below((s32)(number_9 * 0.7)) + number_9 * 0.3);
                                    goto L68_l;
                                }
                                break;
                            case 23:
                                *(s8 *)out_miss_reason = 4;
                                limit_2 = ability + 70;
                                result_12 = random_below(self->match_ability);
                                if (result_12 > random_below(285)) {
                                    number_6 = (double)limit_2;
                                    result_2 = (s32)((double)random_below((s32)(number_6 * 0.7)) + number_6 * 0.3);
                                    goto L61_l;
                                }
                                goto L40_l;
                            case 24:
                                *(s8 *)out_miss_reason = 4;
                                limit_2 = ability + 20;
                                result_11 = random_below(self->match_ability);
                                if (result_11 > random_below(285)) {
                                    number_5 = (double)limit_2;
                                    result_2 = (s32)((double)random_below((s32)(number_5 * 0.7)) + number_5 * 0.3);
                                    goto L61_l;
                                }
                                goto L40_l;
                            default:
                                result_10 = random_below(self->match_ability);
                                if (result_10 > random_below(285)) {
                                    number_8 = (double)limit;
                                    result_2 = (s32)((double)random_below((s32)(number_8 * 0.7)) + number_8 * 0.3);
                                } else {
                                    result_2 = random_below(limit);
                                }
                                if (distance > 2.1) {
                                    result_2 += (10 - (s32)((double)self->match_ability * -0.35));
                                }
                                goto L68_l;
                            }
                            result_2 = random_below(limit_3);
                            goto L68_l;
                        L40_l:;
                            ;
                            result_2 = random_below(limit_2);
                        } else if (shot_kind != 26) {
                            limit_4 = self->match_ability;
                            if (shot_kind != 27) {
                                result_9 = random_below(limit_4);
                                if (result_9 > random_below(285)) {
                                    number_7 = (double)limit;
                                    result_2 = (s32)((double)random_below((s32)(number_7 * 0.7)) + number_7 * 0.3);
                                } else {
                                    result_2 = random_below(limit);
                                }
                                if (distance > 2.1) {
                                    result_2 += (10 - (s32)((double)self->match_ability * -0.35));
                                }
                                goto L68_l;
                            }
                            result_8 = random_below(limit_4);
                            if (result_8 > random_below(285)) {
                                number_4 = (double)limit;
                                result_4 = (s32)((double)random_below((s32)(number_4 * 0.7)) + number_4 * 0.3);
                            } else {
                                result_4 = random_below(limit);
                            }
                            result_2 = result_4 + 125;
                        } else {
                            result_7 = random_below(self->match_ability);
                            if (result_7 > random_below(285)) {
                                number_3 = (double)limit;
                                result_3 = (s32)((double)random_below((s32)(number_3 * 0.7)) + number_3 * 0.3);
                            } else {
                                result_3 = random_below(limit);
                            }
                            result_2 = result_3 + 75;
                            if (distance < 1.0) {
                                goto L67_l;
                            }
                            goto L68_l;
                        }
                    L61_l:;
                        ;
                        if (distance >= 1.0) {
                            goto L68_l;
                        }
                    L67_l:;
                        ;
                        result_2 += 100;
                    }
                }
            }
        L68_l:;
            ;
            value_2 = ((MatchEng *)self->match_engine)->field_8eaa;
            result_6 = random_below((s32)((((double)self->field_d1 + self->field_d1) + (double)self->field_f) + 10.0));
            if (result_6 > random_below((s32)(((2.0 - distance) * (double)value_2) * 10.0))) {
                number_12 = (double)(ability / 6);
                number = (double)result_2;
            } else {
                *(s8 *)out_touched = 1;
                result_5 = random_below(self->match_ability);
                if (result_5 > random_below(285)) {
                    number_2 = (double)result_2;
                    result = (s32)((double)random_below((s32)(number_2 * 0.7)) + number_2 * 0.3);
                } else {
                    result = random_below(result_2);
                }
                number_12 = (double)(ability / 6);
                number = (double)result;
            }
            return (s32)((number_12 + number * 0.5714285714285714) + 20.0);
        }
    }
    return 0;
}
