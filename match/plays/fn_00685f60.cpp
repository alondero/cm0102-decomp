#include "game.h"
struct T {
    void add_head_to_head(s32, s32, s32, s32, s32);  // fn_006869a0
};
extern "C" s32 g_00adadfc;
SLOT(36, V90_0, s8, (s32, s32));

void League::add_result_to_table(s32 match, s32 table, s16 team_count, s32 mark_decided, s32 home_points_out, s32 away_points_out)
{
    s32 opponent_slot;
    s32 value;
    s16 count;
    s32 row;
    s32 count_2;
    s32 opponent_slot_2;
    s32 value_2;
    s16 row_2;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s16 value_6;
    s16 value_7;
    s16 value_8;
    s16 value_9;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s16 value_15;
    s16 value_16;
    s16 value_17;
    s16 value_18;
    s16 value_19;
    s16 value_20;
    s16 value_21;
    s16 value_22;
    s16 value_23;
    s16 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    MatchOfficial *match_official;
    s32 value_35;
    s16 value_36;
    s8 value_37;
    MatchOfficial *match_official_2;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    League *league;
    Competition *competition;
    char *text;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s8 value_49;
    StaffContracts *staff_contracts;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s8 value_58;
    s16 value_59;
    s16 value_60;
    StaffContracts *staff_contracts_2;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s16 value_65;
    s32 value_66;
    s8 value_67;
    s32 value_68;
    s32 value_69;
    value_4 = -1;
    competition = this->competition;
    if (competition != 0) {
        text = (char *)(g_00adadfc);
        if (text != 0) {
            league = (League *)((s32 *)text)[*(s32 *)competition];
            if (league->stage_type != 2) {
                league = this;
            }
            goto L5_l;
        }
    }
    league = 0;
L5_l:;
    ;
    count_2 = 0;
    if (team_count > 0) {
        value_69 = *(s32 *)(match + 28);
        row = -1;
        value_4 = -1;
        do {
            value_68 = *(s32 *)((s16)count_2 * 59 + table);
            if (value_68 == value_69) {
                value_4 = count_2;
            } else if (value_68 == *(s32 *)(match + 32)) {
                row = count_2;
            } else if ((s16)value_4 != -1 && (s16)row != -1) {
                break;
            }
            count_2++;
        } while ((s16)count_2 < team_count);
        if ((s16)value_4 > -1) {
            value_66 = (s16)value_4 * 59 + table;
            *(s8 *)(value_66 + 31) += 1;
            value_67 = *(s8 *)(match + 71);
            if (value_67 != -1) {
                *(s16 *)(value_66 + 35) += value_67;
                value_65 = *(s8 *)(match + 72);
            } else {
                *(s16 *)(value_66 + 35) += *(s8 *)(match + 67);
                value_65 = *(s8 *)(match + 68);
            }
            *(s16 *)(value_66 + 37) += value_65;
        }
        if ((s16)row > -1) {
            value_64 = (s16)row * 59 + table;
            *(s8 *)(value_64 + 45) += 1;
            if (*(s8 *)(match + 71) != -1) {
                *(s16 *)(value_64 + 49) += *(s8 *)(match + 72);
                *(s16 *)(value_64 + 51) += *(s8 *)(match + 71);
            } else {
                *(s16 *)(value_64 + 49) += *(s8 *)(match + 68);
                *(s16 *)(value_64 + 51) += *(s8 *)(match + 67);
            }
        }
    } else {
        row = -1;
    }
    value_3 = value_4;
    value_5 = value_4;
    value_6 = value_4;
    value_8 = value_4;
    value_9 = value_4;
    value_10 = value_4;
    value_11 = value_4;
    value_7 = value_4;
    value_12 = value_4;
    value_13 = value_4;
    value_14 = value_4;
    value_15 = value_4;
    value_16 = value_4;
    value_17 = value_4;
    value_18 = value_4;
    value_19 = value_4;
    value_20 = value_4;
    value_21 = value_4;
    value_22 = value_4;
    value_23 = value_4;
    value_24 = value_4;
    row_2 = value_4;
    value_60 = row;
    value_59 = row;
    value_58 = *(s8 *)(match + 67);
    value_57 = *(s8 *)(match + 68);
    if (value_58 > value_57) {
        if ((s16)value_4 > -1) {
            value_62 = (s16)value_4;
            value_61 = value_62 * 29;
            value_63 = value_62 + table;
            staff_contracts_2 = (StaffContracts *)(value_63 + value_61 * 2);
            staff_contracts_2->field_20++;
            if (league == 0) {
                league = this;
            }
            *(s16 *)&staff_contracts_2->start_year += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 28), match);
            value_59 = value_60;
        }
        if (value_59 > -1) {
            *(s8 *)(table + (s16)row * 59 + 48) += 1;
            row_2 = value_24;
        }
    } else if (value_58 < value_57) {
        if ((s16)value_4 > -1) {
            *(s8 *)((s16)value_4 * 59 + table + 34) += 1;
        }
        row_2 = value_23;
        if ((s16)row > -1) {
            value_55 = (s16)row;
            value_54 = value_55 * 29;
            value_56 = value_55 + table;
            value_53 = value_56 + value_54 * 2;
            *(s8 *)(value_53 + 46) += 1;
            if (league == 0) {
                league = this;
            }
            *(s16 *)(value_53 + 53) += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 32), match);
            row_2 = value_22;
        }
    } else {
        value_36 = *(s16 *)(match + 56);
        value_49 = value_36 & 2;
        if (value_49 != 0) {
            if (*(s8 *)(match + 71) > *(s8 *)(match + 72)) {
                if ((s16)value_4 > -1) {
                    value_51 = (s16)value_4;
                    value_50 = value_51 * 29;
                    value_52 = value_51 + table;
                    staff_contracts = (StaffContracts *)(value_52 + value_50 * 2);
                    staff_contracts->field_20++;
                    if (league == 0) {
                        league = this;
                    }
                    *(s16 *)&staff_contracts->start_year += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 28), match);
                }
                if ((s16)row > -1) {
                    *(s8 *)(table + (s16)row * 59 + 48) += 1;
                }
                row_2 = value_21;
                if (mark_decided != 0) {
                    *(s8 *)(match + 61) = 3;
                    row_2 = value_20;
                }
                goto L90_l;
            }
            value_7 = value_11;
            if (value_49 != 0) {
                value_7 = value_10;
                if (*(s8 *)(match + 71) < *(s8 *)(match + 72)) {
                    if ((s16)value_4 > -1) {
                        *(s8 *)((s16)value_4 * 59 + table + 34) += 1;
                    }
                    if ((s16)row > -1) {
                        value_47 = (s16)row;
                        value_46 = value_47 * 29;
                        value_48 = value_47 + table;
                        value_45 = value_48 + value_46 * 2;
                        *(s8 *)(value_45 + 46) += 1;
                        if (league == 0) {
                            league = this;
                        }
                        *(s16 *)(value_45 + 53) += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 32), match);
                    }
                    row_2 = value_19;
                    if (mark_decided != 0) {
                        *(s8 *)(match + 62) = 3;
                        row_2 = value_18;
                    }
                    goto L90_l;
                }
            }
        }
        value_37 = value_36 & 32;
        if (value_37 != 0 || (s8)(value_36 & 1) != 0) {
            value_7 = value_9;
            if (*(s8 *)(match + 73) > *(s8 *)(match + 74)) {
                if ((s16)value_4 > -1) {
                    value_43 = (s16)value_4;
                    value_42 = value_43 * 29;
                    value_44 = value_43 + table;
                    value_41 = value_44 + value_42 * 2;
                    *(s8 *)(value_41 + 33) += 1;
                    if (league == 0) {
                        league = this;
                    }
                    *(s16 *)(value_41 + 39) += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 28), match);
                }
                if ((s16)row > -1) {
                    *(s8 *)(table + (s16)row * 59 + 48) += 1;
                }
                row_2 = value_17;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)(match + 56) & 32) != 0) {
                        *(s8 *)(match + 61) = 5;
                        row_2 = value_16;
                    } else {
                        *(s8 *)(match + 61) = 4;
                        row_2 = value_15;
                    }
                }
                goto L90_l;
            }
        }
        if (value_37 != 0 || (s8)(value_36 & 1) != 0) {
            value_7 = value_8;
            if (*(s8 *)(match + 73) < *(s8 *)(match + 74)) {
                if ((s16)value_4 > -1) {
                    *(s8 *)((s16)value_4 * 59 + table + 34) += 1;
                }
                if ((s16)row > -1) {
                    value_39 = (s16)row;
                    value_38 = value_39 * 29;
                    value_40 = value_39 + table;
                    match_official_2 = (MatchOfficial *)(value_40 + value_38 * 2);
                    match_official_2->field_2f++;
                    if (league == 0) {
                        league = this;
                    }
                    match_official_2->field_35 += ((V90_0 *)(s32)league)->call(*(s32 *)(match + 32), match);
                }
                row_2 = value_14;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)(match + 56) & 32) != 0) {
                        *(s8 *)(match + 62) = 5;
                        row_2 = value_13;
                    } else {
                        *(s8 *)(match + 62) = 4;
                        row_2 = value_12;
                    }
                }
                goto L90_l;
            }
        }
        row_2 = value_7;
        if (value_37 == 0) {
            row_2 = value_7;
            if ((s8)(value_36 & 1) == 0) {
                if (value_7 > -1) {
                    value_35 = table + value_7 * 59;
                    *(s8 *)(value_35 + 33) += 1;
                    *(s16 *)(value_35 + 39) += this->points_for_draw;
                }
                row_2 = value_7;
                if ((s16)row > -1) {
                    match_official = (MatchOfficial *)((s16)row * 59 + table);
                    match_official->field_2f++;
                    match_official->field_35 += this->points_for_draw;
                    row_2 = value_7;
                }
            }
        }
    }
L90_l:;
    ;
    if (row_2 > -1) {
        value_34 = row_2 + table;
        value_33 = row_2 * 58 + value_34;
        value_32 = value_33;
        *(s8 *)(value_32 + 17) = *(s8 *)(value_33 + 45) + *(s8 *)(value_32 + 31);
        *(s8 *)(value_32 + 18) = *(s8 *)(value_32 + 46) + *(s8 *)(value_32 + 32);
        *(s8 *)(value_32 + 19) = *(s8 *)(value_32 + 47) + *(s8 *)(value_32 + 33);
        *(s8 *)(value_32 + 20) = *(s8 *)(value_32 + 48) + *(s8 *)(value_32 + 34);
        *(s16 *)(value_32 + 21) = *(s16 *)(value_32 + 49) + *(s16 *)(value_32 + 35);
        *(s16 *)(value_32 + 23) = *(s16 *)(value_32 + 51) + *(s16 *)(value_32 + 37);
        value_31 = *(s16 *)(value_32 + 53) + *(s16 *)(value_32 + 39);
        *(s16 *)(value_32 + 25) = value_31;
        if (home_points_out != 0) {
            *(s16 *)home_points_out = value_31;
        }
    } else if (home_points_out != 0) {
        *(s16 *)home_points_out = 0;
    }
    if ((s16)row > -1) {
        value_29 = (s16)row;
        value_30 = value_29 + table;
        value_28 = value_29 * 58 + value_30;
        value_27 = value_28;
        *(s8 *)(value_27 + 17) = *(s8 *)(value_28 + 45) + *(s8 *)(value_27 + 31);
        *(s8 *)(value_27 + 18) = *(s8 *)(value_27 + 46) + *(s8 *)(value_27 + 32);
        *(s8 *)(value_27 + 19) = *(s8 *)(value_27 + 47) + *(s8 *)(value_27 + 33);
        *(s8 *)(value_27 + 20) = *(s8 *)(value_27 + 48) + *(s8 *)(value_27 + 34);
        *(s16 *)(value_27 + 21) = *(s16 *)(value_27 + 49) + *(s16 *)(value_27 + 35);
        *(s16 *)(value_27 + 23) = *(s16 *)(value_27 + 51) + *(s16 *)(value_27 + 37);
        value_26 = *(s16 *)(value_27 + 53) + *(s16 *)(value_27 + 39);
        *(s16 *)(value_27 + 25) = value_26;
        if (away_points_out != 0) {
            *(s16 *)away_points_out = value_26;
        }
    } else if (away_points_out != 0) {
        *(s16 *)away_points_out = 0;
    }
    if (*(s32 *)(table + 5) != 0) {
        value_25 = team_count - 1;
        count = 0;
        if (value_25 > 0) {
            opponent_slot = -1;
            opponent_slot_2 = -1;
            do {
                if (row_2 > -1) {
                    value_2 = count;
                    if (*(s32 *)(*(s32 *)(row_2 * 59 + table + 5) + value_2 * 14) == *(s32 *)(match + 32)) {
                        opponent_slot_2 = value_2;
                        if (opponent_slot > -1) {
                            if (value_2 > -1) {
                                opponent_slot_2 = value_2;
                                goto L116_l;
                            }
                            opponent_slot_2 = value_2;
                        }
                    }
                    row_2 = value_6;
                }
                if ((s16)row > -1) {
                    value = count;
                    if (*(s32 *)(*(s32 *)((s16)row * 59 + table + 5) + value * 14) == *(s32 *)(match + 28)) {
                        opponent_slot = value;
                        if (value > -1) {
                            if (opponent_slot_2 > -1) {
                                opponent_slot = value;
                                goto L116_l;
                            }
                            opponent_slot = value;
                        }
                    }
                    row_2 = value_5;
                }
                count++;
            } while (count < value_25);
            goto L114_l;
        L116_l:;
            ;
            row_2 = value_3;
        } else {
            opponent_slot = -1;
            opponent_slot_2 = -1;
        }
    L114_l:;
        ;
        ((T *)this)->add_head_to_head(table, row_2, opponent_slot_2, *(s8 *)(match + 67), *(s8 *)(match + 68));
        ((T *)this)->add_head_to_head(table, (s16)row, opponent_slot, *(s8 *)(match + 68), *(s8 *)(match + 67));
    }
}
