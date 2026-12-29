#include "game.h"
struct T {
    s64 get_outfield_slot_value(s32);  // fn_006c38c0
};
#pragma optimize("p", on)

void MatchPl::update_player_condition()
{
    s32 self = (s32)this;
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
    busy_time = *(s8 *)(self + 43);
    if (busy_time > 0) {
        *(s8 *)(self + 43) = busy_time - 1;
    } else if (busy_time < 0) {
        *(s8 *)(self + 43) = 0;
    }
    composure = *(float *)(self + 418) * 0.8500000238418579;
    *(float *)(self + 418) = composure;
    number_7 = (double)(-(*(s8 *)(*(s32 *)(self + 105) + 93) * 2) + 50);
    if (composure <= number_7) {
        composure = number_7;
    }
    *(float *)(self + 418) = composure;
    if (composure > 100.0) {
        *(s32 *)(self + 418) = 0x42c80000;
    }
    if (*(u8 *)(self + 16) + *(u8 *)(self + 12) < 2 && *(u8 *)(self + 6) < 7 && *(u8 *)(self + 3) < 4 && *(u8 *)(self + 17) < 6) {
        value_61 = *(s16 *)(self + 53);
        if (value_61 > random_below(1500) + 0x203a) {
            *(s16 *)(self + 53) = (s32)((double)(value_61 - 0x203a) * 0.96 + 8250.0);
        }
    }
    value_59 = *(u8 *)(self + 1);
    if (value_59 > 50) {
        value_56 = *(s16 *)(self + 53);
        value_58 = value_59 * 20 + *(u8 *)(self + 3) * 400 + 0x157c;
        value_57 = value_58;
        if (value_58 > value_56) {
            value_56 = value_57;
        }
        value_60 = *(u8 *)(self + 2);
        *(s16 *)(self + 53) = value_56;
        if (value_60 != 0) {
            number_6 = (double)value_59 / (double)value_60;
            if (number_6 > 0.75) {
                if ((double)value_56 < number_6 * 1000.0 + 5850.0) {
                    *(s16 *)(self + 53) = value_56 + 5;
                }
            }
        }
    }
    value_52 = *(u8 *)(self + 16);
    if (value_52 != 0) {
        value_55 = *(s16 *)(self + 53);
        value_54 = value_52 * 425 + 0x1770;
        if (value_54 <= value_55) {
            value_54 = value_55;
        }
        *(s16 *)(self + 53) = value_54;
    }
    value_53 = *(u8 *)(self + 12);
    if (value_53 != 0) {
        value_51 = value_53 + value_52;
        if (value_51 > 1) {
            value_50 = *(s16 *)(self + 53);
            value_49 = value_51 * 375 + 0x1964;
            if (value_49 <= value_50) {
                value_49 = value_50;
            }
            *(s16 *)(self + 53) = value_49;
        }
    }
    match_eng_11 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_11 != 0) {
        outfield_slot_value_10 = ((T *)match_eng_11)->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_10 = 0;
    }
    if ((s8)(outfield_slot_value_10 & 1) != 0) {
        if (random_below(*(u8 *)(self + 15) * *(u8 *)(self + 15)) == 0) {
            value_48 = *(s16 *)(self + 53);
            if (value_48 < 0x1cb6) {
                *(s16 *)(self + 53) = value_48 + 1;
            }
        }
        value_47 = *(s8 *)(self + 31);
        if (value_47 != -1 && value_47 > 30) {
            if (*(s8 *)(self + 15) == 0) {
                value_12 = *(s16 *)(self + 53);
                if (value_12 < 0x1b58) {
                    goto L208_l;
                }
            }
            return;
        }
        value_15 = *(s32 *)(self + 414) + (*(s8 *)(self + 39) == 0) * 54 + 0xf5bf;
        value_16 = *(s16 *)(self + 53);
        value_17 = *(u8 *)value_15 * 500 + 0x1b58;
        value_12 = value_17;
        if (value_17 >= value_16) {
            value_12 = value_16;
        }
        limit = *(u8 *)(self + 15);
        *(s16 *)(self + 53) = value_12;
        if (limit == 0) {
            value_14 = *(u8 *)value_15 * 300 + 0x1770;
            value_13 = value_14;
            if (value_14 > value_12) {
                value_12 = value_13;
            }
            *(s16 *)(self + 53) = value_12;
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
                value_46 = *(u8 *)(self + 15);
                if (value_46 > 2) {
                    value = 0x1e46;
                    if (*(s16 *)(self + 53) > 0x1e46) {
                        goto L253_l;
                    }
                }
                value_31 = *(s16 *)(self + 53);
                if (value_31 > 0x222e) {
                    *(s16 *)(self + 53) = value_31 - 25;
                    return;
                }
                if (value_31 > 0x1c52) {
                    *(s16 *)(self + 53) = value_31 - value_46;
                    return;
                }
                goto L151_l;
            }
            match_eng_10 = (MatchEng *)*(s32 *)(self + 414);
            if (*(s16 *)(self + 53) <= *(u8 *)((s32)match_eng_10 + (*(s8 *)(self + 39) == 0) * 54 + 0xf5bf) * 250 + 0x186a || random_below(-(match_eng_10->match_clock / 11) + 90) != 0) {
                return;
            }
        } else {
            return;
        }
    } else {
        match_eng_9 = (MatchEng *)*(s32 *)(self + 414);
        if (match_eng_9 != 0) {
            outfield_slot_value_9 = ((T *)match_eng_9)->get_outfield_slot_value(self);
        } else {
            outfield_slot_value_9 = 0;
        }
        if ((s8)(outfield_slot_value_9 & 2) != 0) {
            if (random_below(75) == 0) {
                *(s16 *)(self + 53) -= 1;
            }
            if (*(s8 *)(self + 6) == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0) {
                value_45 = *(s16 *)(self + 53);
                if (value_45 > 0x1d4c) {
                    *(s16 *)(self + 53) = value_45 - 10;
                }
            }
            if (*(s8 *)(self + 39) != 0) {
                value_44 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
            } else {
                value_44 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
            }
            if (value_44 != 0) {
                return;
            }
        } else {
            match_eng_8 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_8 != 0) {
                outfield_slot_value_8 = ((T *)match_eng_8)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s8)(outfield_slot_value_8 & 4) != 0) {
                if (random_below(75) == 0) {
                    *(s16 *)(self + 53) -= 1;
                }
                value_38 = *(u8 *)(self + 4);
                value_26 = *(u8 *)(self + 7);
                value_40 = value_38 + value_26;
                if (value_40 > 9) {
                    value_39 = *(u8 *)(self + 5);
                    value_28 = *(u8 *)(self + 6);
                    value_41 = *(u8 *)(self + 9) + value_28;
                    number = (double)(*(u8 *)(self + 8) + value_39) / (double)value_40;
                    if (value_41 != 0) {
                        number = (double)value_41 * 0.025 + number;
                    }
                    if (value_38 > 4) {
                        wide = (double)value_39 / (double)value_38;
                        wide_3 = wide;
                        if (wide < 0.65) {
                            match_eng_7 = (MatchEng *)*(s32 *)(self + 414);
                            if (match_eng_7 != 0) {
                                outfield_slot_value_6 = ((T *)match_eng_7)->get_outfield_slot_value(self);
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
                    value_37 = *(u8 *)(self + 7);
                    if (value_37 > 4) {
                        wide = (double)*(u8 *)(self + 8) / (double)value_37;
                        wide_2 = wide;
                        if (wide < 0.65) {
                            match_eng_6 = (MatchEng *)*(s32 *)(self + 414);
                            if (match_eng_6 != 0) {
                                outfield_slot_value_7 = ((T *)match_eng_6)->get_outfield_slot_value(self);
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
                    if (*(s8 *)(self + 39) != 0) {
                        value_28 = *(s32 *)(self + 414);
                        value_29 = *(s8 *)(value_28 + 0xf5bd);
                    } else {
                        value_29 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    value_26 = (u16)value_29;
                    value_36 = *(u8 *)(self + 12);
                    value_35 = (29 - value_29) * 250;
                    if (value_36 != 0) {
                        value_35 += value_36 * 500;
                    }
                    value_27 = *(s8 *)(self + 16);
                    if (value_27 != 0) {
                        value_26 = (u8)value_27 * 250;
                        value_35 += value_26;
                    }
                    if (number < 0.625) {
                        if (*(s16 *)(self + 53) > value_35) {
                        } else {
                            goto L120_l;
                        }
                    } else if (number <= 0.825 || *(s16 *)(self + 53) >= value_35) {
                        goto L120_l;
                    }
                    *(s16 *)(self + 53) = value_35;
                }
            L120_l:;
                ;
                value_32 = *(s8 *)(self + 6);
                if (value_32 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0) {
                    value_34 = *(s16 *)(self + 53);
                    if (value_34 > 0x1d4c) {
                        *(s16 *)(self + 53) = value_34 - 10;
                    }
                }
                value_30 = *(s8 *)(self + 39);
                match_eng_5 = (MatchEng *)*(s32 *)(self + 414);
                if (value_30 != 0) {
                    home_goals_3 = match_eng_5->home_goals;
                } else {
                    home_goals_3 = match_eng_5->away_goals;
                }
                if (home_goals_3 == 0) {
                    if (value_32 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                        value_33 = *(u8 *)(self + 2);
                        if (value_33 > 20) {
                            value_12 = *(s16 *)(self + 53);
                            if ((double)*(u8 *)(self + 1) / (double)value_33 > 0.75) {
                                if (value_12 < 0x1676) {
                                    *(s16 *)(self + 53) = value_12 + 5;
                                    return;
                                }
                                goto L202_l;
                            }
                            goto L79_l;
                        }
                        goto L78_l;
                    }
                    value_12 = *(s16 *)(self + 53);
                    if (value_12 < 0x1676) {
                        *(s16 *)(self + 53) = value_12 + 5;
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
                    if (value_32 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                        value_31 = *(s16 *)(self + 53);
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
                    if (*(s16 *)(self + 53) > (s16)value_25) {
                        if (match_eng_5 != 0) {
                            outfield_slot_value_5 = ((T *)match_eng_5)->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value_5 = 0;
                        }
                        value_24 = self + 6;
                        if ((s16)(outfield_slot_value_5 & 2176) != 0) {
                            if (*(s8 *)value_24 != 0 || *(s8 *)(self + 9) != 0 || *(s8 *)(self + 3) != 0 || *(s8 *)(self + 16) != 0 || *(s8 *)(self + 12) != 0) {
                                goto L61_l;
                            }
                        } else if (*(s8 *)value_24 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                            if (*(s8 *)(self + 39) != 0) {
                                value_23 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                            } else {
                                value_23 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                            }
                            *(s16 *)(self + 53) += -(value_23 * 5);
                            return;
                        }
                        if (*(s8 *)(self + 39) != 0) {
                            *(s16 *)(self + 53) -= *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                            return;
                        }
                        *(s16 *)(self + 53) -= *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    return;
                }
            } else {
                match_eng_4 = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng_4 != 0) {
                    outfield_slot_value_4 = ((T *)match_eng_4)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_4 = 0;
                }
                if ((s8)(outfield_slot_value_4 & 8) != 0) {
                    if (random_below(500) == 0) {
                        *(s16 *)(self + 53) -= 1;
                    }
                    value_20 = *(s8 *)(self + 6);
                    if (value_20 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0) {
                        value_22 = *(s16 *)(self + 53);
                        if (value_22 > 0x1d4c) {
                            *(s16 *)(self + 53) = value_22 - 10;
                        }
                    }
                    if (*(s8 *)(self + 39) != 0) {
                        value_21 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                    } else {
                        value_21 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    if (value_21 == 0) {
                        if (value_20 != 0 || *(s8 *)(self + 9) != 0 || *(s8 *)(self + 3) != 0 || *(s8 *)(self + 16) != 0) {
                            value_12 = *(s16 *)(self + 53);
                            if (value_12 < 0x1676) {
                                *(s16 *)(self + 53) = value_12 + 5;
                                return;
                            }
                            goto L202_l;
                        }
                    } else {
                        return;
                    }
                } else {
                    match_eng_3 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_3 != 0) {
                        outfield_slot_value_3 = ((T *)match_eng_3)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_3 = 0;
                    }
                    if ((s8)(outfield_slot_value_3 & 16) != 0) {
                        if (random_below(1000) == 0) {
                            *(s16 *)(self + 53) -= 1;
                        }
                        if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0) {
                            if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 11) == 0) {
                                goto L246_l;
                            }
                        } else {
                            return;
                        }
                    } else {
                        match_eng_2 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_2 != 0) {
                            outfield_slot_value_2 = ((T *)match_eng_2)->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value_2 = 0;
                        }
                        if ((s8)(outfield_slot_value_2 & 32) != 0) {
                            if (random_below(500) == 0) {
                                *(s16 *)(self + 53) -= 1;
                            }
                            value_9 = *(u8 *)(self + 12);
                            if (value_9 == 0 && *(s8 *)(self + 16) == 0) {
                                if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 11) == 0) {
                                    goto L246_l;
                                }
                                goto L230_l;
                            }
                            if (value_9 == 0) {
                                return;
                            }
                            value_10 = *(s16 *)(self + 53);
                            if (value_10 < value_9 * 500 + 0x1a5e) {
                                *(s16 *)(self + 53) = value_9 * 5 + value_10;
                            }
                            return;
                        }
                        match_eng = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng != 0) {
                            outfield_slot_value = ((T *)match_eng)->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value = 0;
                        }
                        if ((s8)(outfield_slot_value & 64) != 0) {
                            if (random_below(150) == 0) {
                                *(s16 *)(self + 53) -= 1;
                            }
                            value_2 = *(u8 *)(self + 12);
                            if (value_2 == 0) {
                                value_6 = *(s8 *)(self + 16);
                                value_4 = (u8)value_6;
                                if (value_6 == 0) {
                                    value_5 = *(s8 *)(self + 11);
                                    value_4 = (u8)value_5;
                                    if (value_5 == 0) {
                                        if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 9) == 0) {
                                            goto L246_l;
                                        }
                                        value_7 = *(s16 *)(self + 53);
                                        if (value_7 > 0x1e46) {
                                            *(s16 *)(self + 53) = value_7 - 5;
                                        }
                                        return;
                                    }
                                }
                                if (value_2 == 0) {
                                    return;
                                }
                            }
                            value_3 = *(s16 *)(self + 53);
                            if (value_3 < value_2 * 500 + 0x1a5e) {
                                value = value_2 * 5 + (u16)value_3;
                                goto L253_l;
                            }
                        }
                        return;
                    }
                L230_l:;
                    ;
                    value_11 = *(s16 *)(self + 53);
                    if (value_11 > 0x1c52) {
                        *(s16 *)(self + 53) = value_11 - 5;
                        return;
                    }
                    return;
                L246_l:;
                    ;
                    value_8 = *(s16 *)(self + 53);
                    if (value_8 > 0x1c52) {
                        *(s16 *)(self + 53) = value_8 - 10;
                    }
                    return;
                }
            }
            value_19 = *(s16 *)(self + 53);
            if (value_19 < 0x186a) {
                *(s16 *)(self + 53) = value_19 + 1;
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
        value_12 = *(s16 *)(self + 53);
    L79_l:;
        ;
        if (value_12 < 0x1676) {
            goto L208_l;
        }
        return;
    }
L61_l:;
    ;
    *(s16 *)(self + 53) -= 1;
    return;
L151_l:;
    ;
    *(s16 *)(self + 53) = value_31 - 1;
    return;
L208_l:;
    ;
    *(s16 *)(self + 53) = value_12 + 1;
    return;
L253_l:;
    ;
    *(s16 *)(self + 53) = value;
}
