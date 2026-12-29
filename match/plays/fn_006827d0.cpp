#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::clear_table(NewsObject2 *teams)
{
    s32 self = (s32)this;
    char text[60];
    s8 i;
    s32 value;
    s32 value_2;
    s32 value_3;
    s8 value_4;
    NewsObject2 *news_object2;
    s16 value_5;
    s32 value_6;
    s16 count;
    s32 value_7;
    s32 value_8;
    char *text_2;
    s32 value_9;
    s32 value_10;
    s8 count_2;
    s16 value_11;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 split_phase;
    s32 value_22;
    char *text_3;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    s16 value_28;
    s32 custom_row_compare_2;
    s32 value_29;
    s8 count_3;
    s8 value_30;
    s16 value_31;
    value_29 = 0;
    if (teams == 0) {
        teams = (NewsObject2 *)*(s32 *)(self + 177);
    }
    if (*(s16 *)(self + 167) == -1) {
        value_31 = *(s16 *)(self + 62);
        if (value_31 > 0 && *(s32 *)(self + 69) != 0) {
            *(s16 *)(self + 167) = (value_31 - 1) * *(s16 *)(self + 60);
        }
    }
    if (teams != 0) {
        sorting_league = (League *)self;
        news_object2 = (NewsObject2 *)*(s32 *)(self + 173);
        count_3 = 0;
        while (count_3 < 4) {
            if (news_object2 == 0 && *(s8 *)(count_3 + self + 197) == 6) {
                value_3 = (s32)teams;
                if (news_object2 == 0) {
                    here::fn_00945333((s32)teams, *(s16 *)(self + 62), 59, (u32)compare_table_rows);
                    goto L57_l;
                }
                goto L58_l;
            }
            value_30 = *(s8 *)(count_3 + self + 197);
            if (value_30 == 0) {
                break;
            }
            if (value_30 == 4 && *(s16 *)(self + 62) != 0 && teams->field_5 != 0) {
                value_29 = 0;
                if (count_3 == 0) {
                    value_29 = 1;
                }
                ((League *)self)->rank_head_to_head((char *)teams);
                break;
            }
            count_3++;
        }
        custom_row_compare = *(s32 *)(self + 163);
        if (value_29 != 0) {
            here::fn_00945333((s32)teams, *(s16 *)(self + 62), 59, (u32)compare_table_rows_by_name);
            value_3 = (s32)teams;
            while (1) {
                value_10 = 0;
                value_22 = 0;
                count_2 = 0;
                if (*(s16 *)(self + 62) - 1 > 0) {
                    do {
                        text_2 = (char *)*(s32 *)(self + 177);
                        value_9 = value_10 * 59;
                        value_8 = value_9 + (s32)text_2;
                        value_18 = value_10 * 59 + 59;
                        value_17 = value_18 + (s32)text_2;
                        split_phase = (s32)sorting_league->split_phase;
                        if (*(s32 *)value_8 != 0 && *(s32 *)value_17 != 0) {
                            custom_row_compare_2 = custom_row_compare;
                            if (custom_row_compare_2 != 0 && ((s32 (*)(s32, s32))custom_row_compare_2)(value_8, value_17) != 0) {
                                value_24 = ((s32 (*)(s32, s32))custom_row_compare)(value_8, value_17);
                            } else {
                                value_21 = split_phase * 14;
                                value_26 = *(s16 *)(value_21 + value_8 + 25);
                                value_28 = *(s16 *)(value_21 + value_17 + 25);
                                if (value_26 != value_28) {
                                    value_27 = value_28;
                                    value_25 = value_26;
                                } else if (*(s8 *)(value_21 + value_8 + 17) == 0 && *(s8 *)(value_21 + value_17 + 17) == 0) {
                                    value_20 = *(s32 *)value_8;
                                    if (value_20 == 0) {
                                        goto L31_l;
                                    }
                                    value_19 = *(s32 *)value_17;
                                    if (value_19 == 0) {
                                        goto L31_l;
                                    }
                                    value_27 = *(s32 *)value_20;
                                    value_25 = *(s32 *)value_19;
                                } else {
                                    value_14 = sorting_league->team_count - 1;
                                    count = 0;
                                    if (value_14 > 0) {
                                        value_7 = *(s32 *)(value_8 + 5);
                                        value_16 = *(s32 *)value_17;
                                        value_15 = 0;
                                        do {
                                            if (*(s32 *)(value_7 + value_15 * 14) == value_16) {
                                                value_6 = value_7 + count * 14;
                                                if (value_6 != 0) {
                                                    value_13 = *(s8 *)(value_6 + 5);
                                                    value_12 = *(s8 *)(value_6 + 7);
                                                    if (value_13 <= value_12 && value_13 >= value_12) {
                                                        value_11 = *(s16 *)(value_6 + 8);
                                                        value_5 = *(s16 *)(value_6 + 10);
                                                        if (value_11 <= value_5 && value_11 >= value_5) {
                                                            goto L31_l;
                                                        }
                                                    }
                                                    goto L33_l;
                                                }
                                                goto L31_l;
                                            }
                                            count++;
                                            value_15 = count;
                                        } while (value_15 < value_14);
                                        goto L31_l;
                                    }
                                    goto L31_l;
                                }
                                value_24 = value_27 - value_25;
                            }
                            if (value_24 != 0) {
                                goto L33_l;
                            }
                        }
                    L31_l:;
                        ;
                        if (compare_table_rows(value_9 + *(s32 *)(self + 177), value_18 + *(s32 *)(self + 177)) > 0) {
                            text_3 = (char *)*(s32 *)(self + 177);
                            value_23 = value_9 + (s32)text_3;
                            memcpy((s32 *)text, (s32 *)value_23, 59);
                            memcpy((s32 *)value_23, (s32 *)((s32)text_3 + value_18), 59);
                            value_22 = 1;
                            memcpy((s32 *)(value_18 + *(s32 *)(self + 177)), (s32 *)text, 59);
                        }
                    L33_l:;
                        ;
                        count_2++;
                        value_10 = count_2;
                    } while (value_10 < *(s16 *)(self + 62) - 1);
                    value_3 = (s32)teams;
                    if (value_22 == 0) {
                        value_3 = (s32)teams;
                        break;
                    }
                } else {
                    break;
                }
            }
            goto L58_l;
        }
        here::fn_00945333((s32)teams, *(s16 *)(self + 62), 59, (u32)compare_table_rows);
    L57_l:;
        ;
        value_3 = (s32)teams;
    L58_l:;
        ;
        if (*(s8 *)(self + 68) != -2 && *(s32 *)(self + 173) == 0) {
            for (i = 0; i < *(s16 *)(self + 62); i++) {
                value_2 = i * 59 + value_3;
                *(s8 *)(value_2 + 4) = i;
                value = *(s32 *)(value_2 + 9);
                if (value != 0) {
                    value_4 = *(s8 *)(value_2 + 17);
                    if (value_4 > 0 && value_4 <= *(s16 *)(self + 167)) {
                        *(s8 *)(value_4 + value - 1) = i;
                    }
                }
            }
        }
    }
    return 1;
}
