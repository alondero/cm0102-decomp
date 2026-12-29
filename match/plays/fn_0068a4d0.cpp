#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u8 League2::get_points_needed(s32 table_row, s32 importance_out)
{
    s8 result;
    s8 value;
    s8 value_2;
    s16 count;
    s32 table;
    s16 count_2;
    s32 table_2;
    s32 table_3;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s16 team_count;
    s32 value_6;
    s8 sort_rules;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s16 count_3;
    s32 table_4;
    s32 value_12;
    s32 value_13;
    s16 count_4;
    s8 value_14;
    s8 value_15;
    s32 table_5;
    s16 team_count_2;
    s16 value_16;
    s16 value_17;
    s8 sort_rules_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 sort_rules_3;
    s32 value_23;
    s32 value_24;
    if (*(s8 *)(table_row + 17) >= this->round_count - 1 && *(s8 *)(table_row + 55) == -1) {
        if (((Bits0_1 *)(s32)&this->field_d9)->field != 0) {
            table_3 = this->table;
            if (*(s8 *)(table_3 + 55) != 5) {
                if (*(s8 *)(table_row + 4) > 0) {
                    value_23 = *(s16 *)(table_3 + 25);
                    value_24 = *(s16 *)(table_row + 25) + this->points_for_win;
                    if (value_24 <= value_23) {
                        if (value_24 == value_23) {
                            sort_rules_3 = this->sort_rules;
                            if (sort_rules_3 != 1) {
                                if (sort_rules_3 == 2) {
                                    value_2 = *(s8 *)(table_3 + 21);
                                    goto L62_l;
                                }
                                goto L16_l;
                            }
                        } else {
                            goto L16_l;
                        }
                    } else {
                        goto L49_l;
                    }
                } else {
                    if (this->team_count > 1) {
                        value_22 = *(s16 *)(table_3 + 84) + this->points_for_win;
                        value_21 = *(s16 *)(table_3 + 25);
                        if (value_22 > value_21) {
                            *(s8 *)importance_out = 20;
                            return -1;
                        }
                        if (value_22 == value_21) {
                            *(s8 *)importance_out = 20;
                            return 0;
                        }
                        goto L49_l;
                    }
                    goto L16_l;
                }
            } else {
                goto L16_l;
            }
        } else {
            goto L16_l;
        }
    L8_l:;
        ;
        value = *(s8 *)(table_3 + 21) - *(s8 *)(table_3 + 23) - *(s8 *)(table_row + 21) + *(s8 *)(table_row + 23);
        goto L63_l;
    L16_l:;
        ;
        value_15 = this->field_be;
        if (value_15 != 0 || this->field_bf != 0) {
            value_14 = this->field_bf + value_15;
            if (*(s8 *)(table_row + 4) >= value_14) {
                value_17 = value_14;
                count_2 = 0;
                if (value_17 > 0) {
                    table_2 = this->table;
                    value_16 = value_17;
                    do {
                        value_20 = count_2 * 59 + table_2;
                        if (*(s8 *)(value_20 + 55) == -1) {
                            value_18 = *(s16 *)(table_row + 25);
                            value_19 = this->points_for_win + value_18;
                            if (value_19 <= *(s16 *)(value_20 + 25)) {
                                if (value_19 == value_18) {
                                    sort_rules_2 = this->sort_rules;
                                    if (sort_rules_2 != 1) {
                                        if (sort_rules_2 == 2) {
                                            value_2 = *(s8 *)(table_2 + count_2 * 59 + 21);
                                            goto L62_l;
                                        }
                                    } else {
                                        table_3 = table_2 + count_2 * 59;
                                        goto L8_l;
                                    }
                                }
                                value_16 = value_17;
                            } else {
                                goto L49_l;
                            }
                        }
                        count_2++;
                    } while (count_2 < value_16);
                }
            } else {
                team_count_2 = this->team_count;
                count_4 = value_14;
                if (count_4 < team_count_2) {
                    table_5 = this->table;
                    do {
                        if (*(s8 *)(count_4 * 59 + table_5 + 55) == -1) {
                            value_13 = *(s16 *)(table_5 + count_4 * 59 + 25) + this->points_for_win;
                            value_12 = *(s16 *)(table_row + 25);
                            if (value_13 <= value_12) {
                                if (value_13 == value_12) {
                                    goto L46_l;
                                }
                                goto L49_l;
                            }
                            goto L48_l;
                        }
                        count_4++;
                    } while (count_4 < team_count_2);
                }
            }
        }
        value_5 = this->field_c1;
        if (value_5 == 0 && this->field_c0 == 0) {
            goto L49_l;
        }
        value_4 = this->field_c0 + value_5;
        team_count = this->team_count;
        value_3 = team_count - value_4;
        if (*(s8 *)(table_row + 4) < value_3) {
            count_3 = team_count - value_4;
            if (count_3 < team_count) {
                table_4 = this->table;
                do {
                    if (*(s8 *)(count_3 * 59 + table_4 + 55) == -1) {
                        value_11 = *(s16 *)(table_4 + count_3 * 59 + 25) + this->points_for_win;
                        value_10 = *(s16 *)(table_row + 25);
                        if (value_11 > value_10) {
                            goto L48_l;
                        }
                        if (value_11 == value_10) {
                            goto L46_l;
                        }
                        goto L49_l;
                    }
                    count_3++;
                } while (count_3 < team_count);
                return -1;
            }
            goto L49_l;
        }
        count = 0;
        if (value_3 > 0) {
            table = this->table;
            value_6 = 0;
            do {
                value_9 = value_6 * 59 + table;
                if (*(s8 *)(value_9 + 55) == -1) {
                    value_7 = *(s16 *)(table_row + 25);
                    value_8 = this->points_for_win + value_7;
                    if (value_8 > *(s16 *)(value_9 + 25)) {
                        goto L49_l;
                    }
                    if (value_8 == value_7) {
                        sort_rules = this->sort_rules;
                        if (sort_rules != 1) {
                            if (sort_rules == 2) {
                                value_2 = *(s8 *)(table + count * 59 + 21);
                                goto L62_l;
                            }
                        } else {
                            table_3 = table + count * 59;
                            goto L8_l;
                        }
                    }
                }
                count++;
                value_6 = count;
            } while (value_6 < value_3);
            return -1;
        }
        goto L49_l;
    L46_l:;
        ;
        *(s8 *)importance_out = 20;
        return 0;
    L48_l:;
        ;
        *(s8 *)importance_out = 20;
        goto L49_l;
    L62_l:;
        ;
        value = value_2 - *(s8 *)(table_row + 21);
    L63_l:;
        ;
        result = value + 1;
        if (result < 1) {
            result = -1;
        }
        return result;
    }
L49_l:;
    ;
    return -1;
}
