#include "game.h"
struct T {
    s64 get_outfield_slot_value(s32);  // fn_006c38c0
};
#pragma optimize("p", on)

void MatchPl::update_player_condition()
{
    MatchPl *self = this;
    s32 value;
    u8 value_2;
    s16 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s16 value_7;
    s16 value_8;
    s8 outfield_slot_value;
    MatchEng *match_eng;
    u8 value_9;
    s16 value_10;
    s16 value_11;
    s8 outfield_slot_value_2;
    MatchEng *match_eng_2;
    s8 outfield_slot_value_3;
    MatchEng *match_eng_3;
    s16 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    u8 value_18;
    s16 value_19;
    s8 value_20;
    s8 value_21;
    s16 value_22;
    s8 outfield_slot_value_4;
    MatchEng *match_eng_4;
    s8 value_23;
    s32 value_24;
    s16 outfield_slot_value_5;
    MatchEng *match_eng_5;
    s32 value_25;
    s8 home_goals;
    s32 value_26;
    s8 value_27;
    s32 value_28;
    s64 outfield_slot_value_6;
    s64 outfield_slot_value_7;
    s8 value_29;
    s8 value_30;
    s16 value_31;
    s8 value_32;
    s8 home_goals_2;
    u8 value_33;
    s8 home_goals_3;
    s16 value_34;
    s16 value_35;
    u8 value_36;
    float number;
    double number_2;
    double number_3;
    float wide_2;
    double wide;
    u8 value_37;
    double number_4;
    double number_5;
    float wide_3;
    u8 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s16 value_42;
    MatchEng *match_eng_6;
    s16 value_43;
    MatchEng *match_eng_7;
    s8 outfield_slot_value_8;
    MatchEng *match_eng_8;
    s8 value_44;
    s16 value_45;
    s8 outfield_slot_value_9;
    MatchEng *match_eng_9;
    MatchEng *match_eng_10;
    u8 value_46;
    u8 limit;
    s8 value_47;
    s16 value_48;
    s8 outfield_slot_value_10;
    MatchEng *match_eng_11;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    u8 value_52;
    u8 value_53;
    s32 value_54;
    s32 value_55;
    s16 value_56;
    s16 value_57;
    s32 value_58;
    u8 value_59;
    double number_6;
    u8 value_60;
    s32 value_61;
    double composure;
    float number_7;
    s8 busy_time;
    busy_time = self->busy_ticks;
    if (busy_time > 0) {
        self->busy_ticks = busy_time - 1;
    } else if (busy_time < 0) {
        self->busy_ticks = 0;
    }
    composure = self->composure * 0.8500000238418579;
    self->composure = composure;
    number_7 = (double)(-(self->person->temperament * 2) + 50);
    if (composure <= number_7) {
        composure = number_7;
    }
    self->composure = composure;
    if (composure > 100.0) {
        *(s32 *)&self->composure = 0x42c80000;
    }
    if ((u8)self->field_10 + (u8)self->field_c < 2 && self->field_6 < 7 && (u8)self->field_3 < 4 && (u8)self->field_11 < 6) {
        value_61 = self->rating_points;
        if (value_61 > random_below(1500) + 0x203a) {
            self->rating_points = (s32)((double)(value_61 - 0x203a) * 0.96 + 8250.0);
        }
    }
    value_59 = self->field_1;
    if (value_59 > 50) {
        value_56 = self->rating_points;
        value_58 = value_59 * 20 + (u8)self->field_3 * 400 + 0x157c;
        value_57 = value_58;
        if (value_58 > value_56) {
            value_56 = value_57;
        }
        value_60 = self->field_2;
        self->rating_points = value_56;
        if (value_60 != 0) {
            number_6 = (double)value_59 / (double)value_60;
            if (number_6 > 0.75) {
                if ((double)value_56 < number_6 * 1000.0 + 5850.0) {
                    self->rating_points = value_56 + 5;
                }
            }
        }
    }
    value_52 = self->field_10;
    if (value_52 != 0) {
        value_55 = self->rating_points;
        value_54 = value_52 * 425 + 0x1770;
        if (value_54 <= value_55) {
            value_54 = value_55;
        }
        self->rating_points = value_54;
    }
    value_53 = self->field_c;
    if (value_53 != 0) {
        value_51 = value_53 + value_52;
        if (value_51 > 1) {
            value_50 = self->rating_points;
            value_49 = value_51 * 375 + 0x1964;
            if (value_49 <= value_50) {
                value_49 = value_50;
            }
            self->rating_points = value_49;
        }
    }
    match_eng_11 = (MatchEng *)self->match_engine;
    if (match_eng_11 != 0) {
        outfield_slot_value_10 = ((T *)match_eng_11)->get_outfield_slot_value((s32)self);
    } else {
        outfield_slot_value_10 = 0;
    }
    if ((s8)(outfield_slot_value_10 & 1) != 0) {
        if (random_below(self->field_f * self->field_f) == 0) {
            value_48 = self->rating_points;
            if (value_48 < 0x1cb6) {
                self->rating_points = value_48 + 1;
            }
        }
        value_47 = self->minute_came_on;
        if (value_47 != -1 && value_47 > 30) {
            if (self->field_f == 0) {
                value_12 = self->rating_points;
                if (value_12 < 0x1b58) {
                    goto L208_l;
                }
            }
            return;
        }
        value_15 = self->match_engine + (self->team_side == 0) * 54 + 0xf5bf;
        value_16 = self->rating_points;
        value_17 = *(u8 *)value_15 * 500 + 0x1b58;
        value_12 = value_17;
        if (value_17 >= value_16) {
            value_12 = value_16;
        }
        limit = self->field_f;
        self->rating_points = value_12;
        if (limit == 0) {
            value_14 = *(u8 *)value_15 * 300 + 0x1770;
            value_13 = value_14;
            if (value_14 > value_12) {
                value_12 = value_13;
            }
            self->rating_points = value_12;
            value_18 = *(u8 *)value_15;
            if (value_18 < 2) {
                if (value_12 < value_18 * 250 + 0x1b58) {
                    goto L208_l;
                }
                return;
            }
            if (value_12 < 0x1d4c) {
                goto L208_l;
            }
            return;
        }
        if (value_12 > 0x109a) {
            if (limit > 1 && random_below(limit) != 0) {
                value_46 = self->field_f;
                if (value_46 > 2) {
                    value = 0x1e46;
                    if (self->rating_points > 0x1e46) {
                        goto L253_l;
                    }
                }
                value_31 = self->rating_points;
                if (value_31 > 0x222e) {
                    self->rating_points = value_31 - 25;
                    return;
                }
                if (value_31 > 0x1c52) {
                    self->rating_points = value_31 - value_46;
                    return;
                }
                goto L151_l;
            }
            match_eng_10 = (MatchEng *)self->match_engine;
            if (self->rating_points <= *(u8 *)((s32)match_eng_10 + (self->team_side == 0) * 54 + 0xf5bf) * 250 + 0x186a || random_below(-(match_eng_10->match_clock / 11) + 90) != 0) {
                return;
            }
        } else {
            return;
        }
    } else {
        match_eng_9 = (MatchEng *)self->match_engine;
        if (match_eng_9 != 0) {
            outfield_slot_value_9 = ((T *)match_eng_9)->get_outfield_slot_value((s32)self);
        } else {
            outfield_slot_value_9 = 0;
        }
        if ((s8)(outfield_slot_value_9 & 2) != 0) {
            if (random_below(75) == 0) {
                self->rating_points -= 1;
            }
            if (self->field_6 == 0 && self->field_9 == 0 && self->field_3 == 0 && self->field_10 == 0) {
                value_45 = self->rating_points;
                if (value_45 > 0x1d4c) {
                    self->rating_points = value_45 - 10;
                }
            }
            if (self->team_side != 0) {
                value_44 = ((MatchEng *)self->match_engine)->home_goals;
            } else {
                value_44 = ((MatchEng *)self->match_engine)->away_goals;
            }
            if (value_44 != 0) {
                return;
            }
        } else {
            match_eng_8 = (MatchEng *)self->match_engine;
            if (match_eng_8 != 0) {
                outfield_slot_value_8 = ((T *)match_eng_8)->get_outfield_slot_value((s32)self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s8)(outfield_slot_value_8 & 4) != 0) {
                if (random_below(75) == 0) {
                    self->rating_points -= 1;
                }
                value_38 = self->field_4;
                value_26 = *(u8 *)&self->field_7;
                value_40 = value_38 + value_26;
                if (value_40 > 9) {
                    value_39 = self->field_5;
                    value_28 = self->field_6;
                    value_41 = (u8)self->field_9 + value_28;
                    number = (double)(self->field_8 + value_39) / (double)value_40;
                    if (value_41 != 0) {
                        number = (double)value_41 * 0.025 + number;
                    }
                    if (value_38 > 4) {
                        wide = (double)value_39 / (double)value_38;
                        wide_3 = wide;
                        if (wide < 0.65) {
                            match_eng_7 = (MatchEng *)self->match_engine;
                            if (match_eng_7 != 0) {
                                outfield_slot_value_6 = ((T *)match_eng_7)->get_outfield_slot_value((s32)self);
                                value_43 = (s16)outfield_slot_value_6;
                                value_28 = (s32)(outfield_slot_value_6 >> 32);
                            } else {
                                value_43 = 0;
                            }
                            number_5 = wide_3 - 0.65;
                            if ((s16)(value_43 & 2176) != 0) {
                                number_4 = number_5 * 0.2;
                            } else {
                                number_4 = number_5 * 0.25;
                            }
                            number -= number_4;
                        }
                    }
                    value_37 = self->field_7;
                    if (value_37 > 4) {
                        wide = (double)self->field_8 / (double)value_37;
                        wide_2 = wide;
                        if (wide < 0.65) {
                            match_eng_6 = (MatchEng *)self->match_engine;
                            if (match_eng_6 != 0) {
                                outfield_slot_value_7 = ((T *)match_eng_6)->get_outfield_slot_value((s32)self);
                                value_42 = (s16)outfield_slot_value_7;
                                value_28 = (s32)(outfield_slot_value_7 >> 32);
                            } else {
                                value_42 = 0;
                            }
                            number_3 = wide_2 - 0.65;
                            if ((s16)(value_42 & 2176) != 0) {
                                number_2 = number_3 * 0.1;
                            } else {
                                number_2 = number_3 * 0.25;
                            }
                            number -= number_2;
                        }
                    }
                    if (self->team_side != 0) {
                        value_28 = self->match_engine;
                        value_29 = *(s8 *)(value_28 + 0xf5bd);
                    } else {
                        value_29 = ((MatchEng *)self->match_engine)->away_goals;
                    }
                    value_26 = (u16)value_29;
                    value_36 = self->field_c;
                    value_35 = (29 - value_29) * 250;
                    if (value_36 != 0) {
                        value_35 += value_36 * 500;
                    }
                    value_27 = self->field_10;
                    if (value_27 != 0) {
                        value_26 = (u8)value_27 * 250;
                        value_35 += value_26;
                    }
                    if (number < 0.625) {
                        if (self->rating_points > value_35) {
                        } else {
                            goto L120_l;
                        }
                    } else if (number <= 0.825 || self->rating_points >= value_35) {
                        goto L120_l;
                    }
                    self->rating_points = value_35;
                }
            L120_l:;
                ;
                value_32 = self->field_6;
                if (value_32 == 0 && self->field_9 == 0 && self->field_3 == 0 && self->field_10 == 0) {
                    value_34 = self->rating_points;
                    if (value_34 > 0x1d4c) {
                        self->rating_points = value_34 - 10;
                    }
                }
                value_30 = self->team_side;
                match_eng_5 = (MatchEng *)self->match_engine;
                if (value_30 != 0) {
                    home_goals_3 = match_eng_5->home_goals;
                } else {
                    home_goals_3 = match_eng_5->away_goals;
                }
                if (home_goals_3 == 0) {
                    if (value_32 == 0 && self->field_9 == 0 && self->field_3 == 0 && self->field_10 == 0 && self->field_c == 0) {
                        value_33 = self->field_2;
                        if (value_33 > 20) {
                            value_12 = self->rating_points;
                            if ((double)self->field_1 / (double)value_33 > 0.75) {
                                if (value_12 < 0x1676) {
                                    self->rating_points = value_12 + 5;
                                    return;
                                }
                                goto L202_l;
                            }
                            goto L79_l;
                        }
                        goto L78_l;
                    }
                    value_12 = self->rating_points;
                    if (value_12 < 0x1676) {
                        self->rating_points = value_12 + 5;
                        return;
                    }
                    goto L202_l;
                }
                if (value_30 != 0) {
                    home_goals_2 = match_eng_5->home_goals;
                } else {
                    home_goals_2 = match_eng_5->away_goals;
                }
                if (home_goals_2 == 1) {
                    if (value_32 == 0 && self->field_9 == 0 && self->field_3 == 0 && self->field_10 == 0 && self->field_c == 0) {
                        value_31 = self->rating_points;
                        if (value_31 > 0x1c52) {
                            goto L151_l;
                        }
                        return;
                    }
                } else {
                    if (value_30 != 0) {
                        home_goals = match_eng_5->home_goals;
                    } else {
                        home_goals = match_eng_5->away_goals;
                    }
                    value_25 = -((u16)home_goals * 250) + 0x1e46;
                    if ((s16)value_25 < 0x1a5e) {
                        value_25 = 0x1a5e;
                    }
                    if (self->rating_points > (s16)value_25) {
                        if (match_eng_5 != 0) {
                            outfield_slot_value_5 = ((T *)match_eng_5)->get_outfield_slot_value((s32)self);
                        } else {
                            outfield_slot_value_5 = 0;
                        }
                        value_24 = (s32)&self->field_6;
                        if ((s16)(outfield_slot_value_5 & 2176) != 0) {
                            if (*(s8 *)value_24 != 0 || self->field_9 != 0 || self->field_3 != 0 || self->field_10 != 0 || self->field_c != 0) {
                                goto L61_l;
                            }
                        } else if (*(s8 *)value_24 == 0 && self->field_9 == 0 && self->field_3 == 0 && self->field_10 == 0 && self->field_c == 0) {
                            if (self->team_side != 0) {
                                value_23 = ((MatchEng *)self->match_engine)->home_goals;
                            } else {
                                value_23 = ((MatchEng *)self->match_engine)->away_goals;
                            }
                            self->rating_points += -(value_23 * 5);
                            return;
                        }
                        if (self->team_side != 0) {
                            self->rating_points -= ((MatchEng *)self->match_engine)->home_goals;
                            return;
                        }
                        self->rating_points -= ((MatchEng *)self->match_engine)->away_goals;
                    }
                    return;
                }
            } else {
                match_eng_4 = (MatchEng *)self->match_engine;
                if (match_eng_4 != 0) {
                    outfield_slot_value_4 = ((T *)match_eng_4)->get_outfield_slot_value((s32)self);
                } else {
                    outfield_slot_value_4 = 0;
                }
                if ((s8)(outfield_slot_value_4 & 8) != 0) {
                    if (random_below(500) == 0) {
                        self->rating_points -= 1;
                    }
                    value_20 = self->field_6;
                    if (value_20 == 0 && self->field_9 == 0 && self->field_3 == 0) {
                        value_22 = self->rating_points;
                        if (value_22 > 0x1d4c) {
                            self->rating_points = value_22 - 10;
                        }
                    }
                    if (self->team_side != 0) {
                        value_21 = ((MatchEng *)self->match_engine)->home_goals;
                    } else {
                        value_21 = ((MatchEng *)self->match_engine)->away_goals;
                    }
                    if (value_21 == 0) {
                        if (value_20 != 0 || self->field_9 != 0 || self->field_3 != 0 || self->field_10 != 0) {
                            value_12 = self->rating_points;
                            if (value_12 < 0x1676) {
                                self->rating_points = value_12 + 5;
                                return;
                            }
                            goto L202_l;
                        }
                    } else {
                        return;
                    }
                } else {
                    match_eng_3 = (MatchEng *)self->match_engine;
                    if (match_eng_3 != 0) {
                        outfield_slot_value_3 = ((T *)match_eng_3)->get_outfield_slot_value((s32)self);
                    } else {
                        outfield_slot_value_3 = 0;
                    }
                    if ((s8)(outfield_slot_value_3 & 16) != 0) {
                        if (random_below(1000) == 0) {
                            self->rating_points -= 1;
                        }
                        if (self->field_c == 0 && self->field_10 == 0) {
                            if (self->field_3 == 0 && self->field_b == 0) {
                                goto L246_l;
                            }
                        } else {
                            return;
                        }
                    } else {
                        match_eng_2 = (MatchEng *)self->match_engine;
                        if (match_eng_2 != 0) {
                            outfield_slot_value_2 = ((T *)match_eng_2)->get_outfield_slot_value((s32)self);
                        } else {
                            outfield_slot_value_2 = 0;
                        }
                        if ((s8)(outfield_slot_value_2 & 32) != 0) {
                            if (random_below(500) == 0) {
                                self->rating_points -= 1;
                            }
                            value_9 = self->field_c;
                            if (value_9 == 0 && self->field_10 == 0) {
                                if (self->field_3 == 0 && self->field_b == 0) {
                                    goto L246_l;
                                }
                                goto L230_l;
                            }
                            if (value_9 == 0) {
                                return;
                            }
                            value_10 = self->rating_points;
                            if (value_10 < value_9 * 500 + 0x1a5e) {
                                self->rating_points = value_9 * 5 + value_10;
                            }
                            return;
                        }
                        match_eng = (MatchEng *)self->match_engine;
                        if (match_eng != 0) {
                            outfield_slot_value = ((T *)match_eng)->get_outfield_slot_value((s32)self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 64) != 0) {
                            if (random_below(150) == 0) {
                                self->rating_points -= 1;
                            }
                            value_2 = self->field_c;
                            if (value_2 == 0) {
                                value_6 = self->field_10;
                                value_4 = (u8)value_6;
                                if (value_6 == 0) {
                                    value_5 = self->field_b;
                                    value_4 = (u8)value_5;
                                    if (value_5 == 0) {
                                        if (self->field_3 == 0 && self->field_9 == 0) {
                                            goto L246_l;
                                        }
                                        value_7 = self->rating_points;
                                        if (value_7 > 0x1e46) {
                                            self->rating_points = value_7 - 5;
                                        }
                                        return;
                                    }
                                }
                                if (value_2 == 0) {
                                    return;
                                }
                            }
                            value_3 = self->rating_points;
                            if (value_3 < value_2 * 500 + 0x1a5e) {
                                value = value_2 * 5 + (u16)value_3;
                                goto L253_l;
                            }
                        }
                        return;
                    }
                L230_l:;
                    ;
                    value_11 = self->rating_points;
                    if (value_11 > 0x1c52) {
                        self->rating_points = value_11 - 5;
                        return;
                    }
                    return;
                L246_l:;
                    ;
                    value_8 = self->rating_points;
                    if (value_8 > 0x1c52) {
                        self->rating_points = value_8 - 10;
                    }
                    return;
                }
            }
            value_19 = self->rating_points;
            if (value_19 < 0x186a) {
                self->rating_points = value_19 + 1;
                return;
            }
            return;
        L202_l:;
            ;
            if (value_12 < 0x1a5e) {
                goto L208_l;
            }
            return;
        }
    L78_l:;
        ;
        value_12 = self->rating_points;
    L79_l:;
        ;
        if (value_12 < 0x1676) {
            goto L208_l;
        }
        return;
    }
L61_l:;
    ;
    self->rating_points -= 1;
    return;
L151_l:;
    ;
    self->rating_points = value_31 - 1;
    return;
L208_l:;
    ;
    self->rating_points = value_12 + 1;
    return;
L253_l:;
    ;
    self->rating_points = value;
}
