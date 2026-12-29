#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d99[];
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void compare_friendly_by_nation();  // fn_005c5290
struct T {
    Date fn_0054cab0(s32);
    void plan_friendly_matches(s32, u32, s32);  // fn_005c3040
    void schedule_friendly_event(s32, s32, s32);  // fn_005c3be0
    void schedule_friendly_pairs(s32, s32, s32);  // fn_005c4040
    s32 pick_friendly_partner_nation(s32);  // fn_005c4680
    s32 find_friendly_opponent(s32, s32, s32, s32, s32);  // fn_005c4cb0
    s32 find_friendly_opponent_in_nation(s32, s32, s32, s32, s32);  // fn_005c5040
    void append_item(s32, s32);  // fn_0068d0d0
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void T::plan_friendly_matches(s32 clubs, u32 entries, s32 count)
{
    u8 whole_frame[152];
    u8 text[16];
    s32 self = (s32)this;
    u8 frame__0[52];







    s32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    s8 value_5;
    s8 result;
    s32 club;
    s8 max_reputation_gap;
    s32 club_2;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 friendly_opponent;
    s32 value_10;
    s32 unused;
    s32 value_11;
    s32 unused_2;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    u16 value_25;
    u16 value_26;
    s32 value_27;
    s8 i;
    s8 value_28;
    s32 value_29;
    s32 unused_3;
    s32 value_30;
    s32 value_31;
    s32 unused_4;
    s32 value_32;
    s32 value_33;
    s32 unused_5;
    s32 value_34;
    s32 value_35;
    s32 unused_6;
    s32 value_36;
    s32 frame__0_2;
    s32 value_37;
    s32 unused_7;
    s32 value_38;
    s32 unused_8;
    s8 count_2;
    s8 count_3;
    s32 frame__0_3;
    s32 frame__0_4;
    s8 count_4;
    s32 club_3;
    u32 value_39;
    u32 value_40;
    s32 value_41;
    s32 value_42;
    s32 unused_9;
    s32 value_43;
    s32 value_44;
    s32 unused_10;
    s32 frame__0_5;
    s32 value_45;
    s32 unused_11;
    s32 value_46;
    s32 value_47;
    s32 unused_12;
    s8 count_5;
    s32 value_48;
    s32 frame__0_6;
    s32 value_49;
    s32 unused_13;
    s32 value_50;
    s32 value_51;
    s32 unused_14;
    s8 count_6;
    u32 value_52;
    s32 value_53;
    s8 result_2;
    s32 value_54;
    s32 club_4;
    s8 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    u16 value_61;
    s32 value_62;
    value_25 = game_year;
    if (value_25 != 2001) {
        for (i = 0; i < 35; i++) {
            value_56 = i * 72;
            value_62 = *(s32 *)((u32)nation_season_table + value_56);
            if (value_62 != 0 && *(s8 *)(value_62 + 284) != 0) {
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 20)) = *(Words2 *)((u32)g_00b63d8a + value_56);
                value_60 = *(s32 *)(*(u8 (*)[8])(whole_frame + 20));
                value_61 = *(u16 *)((*(u8 (*)[8])(whole_frame + 20)) + 2);
                if (value_61 >= value_25 && (value_61 > value_25 || (s16)value_60 >= *(s16 *)game_date)) {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 28)) = *(Words2 *)(u32)&(((T *)((u32)g_00b63d99 + value_56))->fn_0054cab0(52));
                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 28)), (u32)game_date) == 0) {
                        value_59 = *(s32 *)((u32)nation_season_table + value_56);
                        *(s32 *)(*(u8 (*)[24])(whole_frame + 76)) = 0;
                        *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 4) = 0;
                        *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 5) = -1;
                        value_58 = *(s32 *)value_59;
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 10) = 0;
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 6) = value_58;
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 14) = 0;
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 18) = 0;
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = (u32)(*(u8 (*)[24])(whole_frame + 76));
                        value_39 = fn_00946464((u32)(*(u8 (*)[8])(whole_frame + 4)), entries, count, 4, (u32)compare_friendly_by_nation);
                        if (value_39 != 0) {
                            if (value_39 > entries) {
                                value_57 = *(s32 *)*(s32 *)((u32)nation_season_table + value_56);
                                do {
                                    value_40 = value_39 - 4;
                                    if (*(s32 *)(*(s32 *)(value_39 - 4) + 6) != value_57) {
                                        goto L17_l;
                                    }
                                    value_39 = value_40;
                                } while (value_40 > entries);
                                value_39 = value_40;
                            }
                        L17_l:;
                            ;
                            value_55 = *(s8 *)(*(s32 *)((u32)nation_season_table + value_56) + 142);
                            club_3 = 0;
                            value_53 = 255;
                            value_52 = entries + count * 4 - 4;
                            if (value_39 < value_52) {
                                do {
                                    club_4 = *(s32 *)g_00ae23b4 + *(s32 *)*(s32 *)value_39 * 581;
                                    if (*(s32 *)(club_4 + 83) != *(s32 *)((u32)nation_season_table + value_56) || count_2 >= value_55) {
                                        break;
                                    }
                                    if (is_managed_by_human(club_4, 1, 1, 0, 0) == 0) {
                                        value_54 = *(s32 *)value_39;
                                        if (*(s32 *)(value_54 + 18) == 0 && (*(s16 *)game_date != *(u16 *)(self + 0x34e8) || *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)value_54 * 581 + 475) != INTER_TOTO_CUP)) {
                                            result_2 = random_below(*(s8 *)(value_54 + 5));
                                            if (result_2 > (s8)value_53) {
                                                club_3 = *(s32 *)value_39;
                                                value_53 = (u8)result_2;
                                            }
                                        }
                                    }
                                    value_39 += 4;
                                } while (value_39 < value_52);
                                if (club_3 != 0 && random_below(10) != 0) {
                                    *(s32 *)&frame__0 = club_3;
                                    *(s32 *)((u8 *)&frame__0 + 4) = 0;
                                    *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                    *(s32 *)((u8 *)&frame__0 + 12) = 0;
                                    count_6 = 0;
                                    while (count_6 < 50) {
                                        value_48 = *(s32 *)((u8 *)&frame__0 + 4);
                                        if (value_48 != 0 && *(s32 *)(value_48 + 18) == 0) {
                                            goto L33_l;
                                        }
                                        count_6++;
                                        *(s32 *)((u8 *)&frame__0 + 4) = ((T *)self)->find_friendly_opponent(club_3, clubs, count, (s8)(*(s8 *)(club_3 + 5) + 1), (u32)(u8 *)&frame__0);
                                    }
                                    value_48 = *(s32 *)((u8 *)&frame__0 + 4);
                                L33_l:;
                                    ;
                                    frame__0_6 = *(s32 *)&frame__0;
                                    value_50 = frame__0_6 + 10;
                                    if (*(s32 *)value_50 == 0) {
                                        value_51 = (u32)new fn_0068d020();
                                        *(s32 *)value_50 = value_51;
                                    }
                                    ((T *)*(s32 *)value_50)->append_item(value_48, 4);
                                    if (*(s32 *)(value_48 + 10) == 0) {
                                        value_49 = (u32)new fn_0068d020();
                                        *(s32 *)(value_48 + 10) = value_49;
                                    }
                                    ((T *)*(s32 *)(value_48 + 10))->append_item(frame__0_6, 4);
                                    count_5 = 0;
                                    while (count_5 < 50) {
                                        if (*(s32 *)((u8 *)&frame__0 + 8) != 0 && *(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 18) == 0) {
                                            break;
                                        }
                                        *(s32 *)((u8 *)&frame__0 + 8) = ((T *)self)->find_friendly_opponent(club_3, clubs, count, (s8)(*(s8 *)(club_3 + 5) + 1), (u32)(u8 *)&frame__0);
                                        count_5++;
                                    }
                                    frame__0_5 = *(s32 *)&frame__0;
                                    value_46 = frame__0_5 + 10;
                                    if (*(s32 *)(frame__0_5 + 10) == 0) {
                                        value_47 = (u32)new fn_0068d020();
                                        *(s32 *)value_46 = value_47;
                                    }
                                    ((T *)*(s32 *)value_46)->append_item(*(s32 *)((u8 *)&frame__0 + 8), 4);
                                    if (*(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10) == 0) {
                                        value_45 = (u32)new fn_0068d020();
                                        *(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10) = value_45;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10))->append_item(frame__0_5, 4);
                                    value_41 = *(s32 *)((u8 *)&frame__0 + 4);
                                    value_43 = value_41 + 10;
                                    if (*(s32 *)(value_41 + 10) == 0) {
                                        value_44 = (u32)new fn_0068d020();
                                        *(s32 *)value_43 = value_44;
                                    }
                                    ((T *)*(s32 *)value_43)->append_item(*(s32 *)((u8 *)&frame__0 + 8), 4);
                                    if (*(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10) == 0) {
                                        value_42 = (u32)new fn_0068d020();
                                        *(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10) = value_42;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10))->append_item(value_41, 4);
                                    count_4 = 0;
                                    while (count_4 < 50) {
                                        if (*(s32 *)((u8 *)&frame__0 + 12) != 0 && *(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 18) == 0) {
                                            break;
                                        }
                                        *(s32 *)((u8 *)&frame__0 + 12) = ((T *)self)->find_friendly_opponent(club_3, clubs, count, (s8)(*(s8 *)(club_3 + 5) + 1), (u32)(u8 *)&frame__0);
                                        count_4++;
                                    }
                                    count_2 = 0;
                                    frame__0_4 = (u32)(u8 *)&frame__0;
                                    value_36 = *(s32 *)((u8 *)&frame__0 + 12);
                                    do {
                                        count_3 = 0;
                                        frame__0_3 = (u32)(u8 *)&frame__0;
                                        do {
                                            if (count_2 != count_3 && *(s32 *)frame__0_4 == *(s32 *)frame__0_3) {
                                                *(s32 *)frame__0_3 = 0;
                                                value_36 = *(s32 *)((u8 *)&frame__0 + 12);
                                            }
                                            count_3++;
                                            frame__0_3 += 4;
                                        } while (count_3 < 4);
                                        count_2++;
                                        frame__0_4 += 4;
                                    } while (count_2 < 4);
                                    if (*(s32 *)((u8 *)&frame__0 + 4) != 0 && *(s32 *)((u8 *)&frame__0 + 8) != 0 && value_36 != 0) {
                                        frame__0_2 = *(s32 *)&frame__0;
                                        value_38 = frame__0_2 + 10;
                                        if (*(s32 *)(frame__0_2 + 10) == 0) {
                                            *(s32 *)value_38 = (u32)new fn_0068d020();
                                        }
                                        ((T *)*(s32 *)value_38)->append_item(value_36, 4);
                                        if (*(s32 *)(value_36 + 10) == 0) {
                                            value_37 = (u32)new fn_0068d020();
                                            *(s32 *)(value_36 + 10) = value_37;
                                        }
                                        ((T *)*(s32 *)(value_36 + 10))->append_item(frame__0_2, 4);
                                        value_32 = *(s32 *)((u8 *)&frame__0 + 4);
                                        value_34 = value_32 + 10;
                                        if (*(s32 *)(value_32 + 10) == 0) {
                                            value_35 = (u32)new fn_0068d020();
                                            *(s32 *)value_34 = value_35;
                                        }
                                        ((T *)*(s32 *)value_34)->append_item(*(s32 *)((u8 *)&frame__0 + 12), 4);
                                        if (*(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10) == 0) {
                                            value_33 = (u32)new fn_0068d020();
                                            *(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10) = value_33;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10))->append_item(value_32, 4);
                                        value_30 = *(s32 *)((u8 *)&frame__0 + 8) + 10;
                                        if (*(s32 *)(*(s32 *)((u8 *)&frame__0 + 8) + 10) == 0) {
                                            value_31 = (u32)new fn_0068d020();
                                            *(s32 *)value_30 = value_31;
                                        }
                                        ((T *)*(s32 *)value_30)->append_item(*(s32 *)((u8 *)&frame__0 + 12), 4);
                                        if (*(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10) == 0) {
                                            value_29 = (u32)new fn_0068d020();
                                            *(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10) = value_29;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)((u8 *)&frame__0 + 12) + 10))->append_item(*(s32 *)((u8 *)&frame__0 + 8), 4);
                                        value_28 = 1;
                                        if (random_below(2) == 0) {
                                            value_28 = 2;
                                        }
                                        ((T *)self)->schedule_friendly_event((u32)(u8 *)&frame__0, 4, value_28);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            value_25 = game_year;
        }
    }
    value_19 = (u32)nation_season_table;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 35;
    while (1) {
        value_27 = *(s32 *)value_19;
        if (value_27 != 0 && *(s8 *)(value_27 + 284) != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 44)) = *(Words2 *)(value_19 + 42);
            value_24 = *(s32 *)(*(u8 (*)[8])(whole_frame + 44));
            value_26 = *(u16 *)((*(u8 (*)[8])(whole_frame + 44)) + 2);
            if (value_26 >= value_25 && (value_26 > value_25 || (s16)value_24 >= *(s16 *)game_date)) {
                Date &o_frame_3c = *new (text) Date(((T *)(value_19 + 57))->fn_0054cab0(52));
                value_23 = (u32)&o_frame_3c;
                value_22 = *(s32 *)(value_23 + 4);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)value_23;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_22;
                if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)game_date) == 0) {
                    value_21 = *(s32 *)value_19;
                    *(s32 *)(*(u8 (*)[24])(whole_frame + 52)) = 0;
                    *(s8 *)((*(u8 (*)[24])(whole_frame + 52)) + 4) = 0;
                    *(s8 *)((*(u8 (*)[24])(whole_frame + 52)) + 5) = -1;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 52)) + 6) = *(s32 *)value_21;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 52)) + 10) = 0;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 52)) + 14) = 0;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 52)) + 18) = 0;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 28)) = (u32)(*(u8 (*)[24])(whole_frame + 52));
                    value_3 = fn_00946464((u32)(*(u8 (*)[8])(whole_frame + 28)), entries, count, 4, (u32)compare_friendly_by_nation);
                    if (value_3 != 0) {
                        if (value_3 > entries) {
                            value_20 = *(s32 *)*(s32 *)value_19;
                            do {
                                value_4 = value_3 - 4;
                                if (*(s32 *)(*(s32 *)(value_3 - 4) + 6) != value_20) {
                                    goto L132_l;
                                }
                                value_3 = value_4;
                            } while (value_4 > entries);
                            value_3 = value_4;
                        }
                    L132_l:;
                        ;
                        value_2 = entries + count * 4 - 4;
                        value_18 = value_19;
                        if (value_3 < value_2) {
                            do {
                                value_16 = *(s32 *)value_3;
                                value_17 = *(s32 *)g_00ae23b4;
                                if (*(s32 *)(*(s32 *)value_16 * 581 + value_17 + 83) != *(s32 *)value_18) {
                                    value_19 = value_18;
                                    goto L163_l;
                                }
                                if (is_managed_by_human(value_17 + *(s32 *)value_16 * 581, 1, 1, 0, 0) == 0) {
                                    value_9 = *(s32 *)g_00ae23b4;
                                    if (*(s16 *)game_date != (u16)*(s16 *)(self + 0x34e8) || *(s32 *)(*(s32 *)*(s32 *)value_3 * 581 + value_9 + 475) != INTER_TOTO_CUP) {
                                        club = *(s32 *)value_3;
                                        if (*(s32 *)(club + 10) == 0) {
                                            value_7 = *(s32 *)club;
                                            value_8 = value_9 + value_7;
                                            value_6 = value_7 * 580 + value_8;
                                            value_15 = *(s32 *)(value_6 + 87);
                                            club_2 = value_6;
                                            if (value_15 != 0 && *(s32 *)(g_00adadfc + *(s32 *)value_15 * 4) != 0 && *(s8 *)(club + 4) <= 4 && random_below(3) != 0) {
                                                *(s32 *)(*(u8 (*)[8])(whole_frame + 20)) = ((T *)self)->pick_friendly_partner_nation(club_2);
                                                if (*(s32 *)(*(u8 (*)[8])(whole_frame + 20)) != 0) {
                                                    max_reputation_gap = *(s16 *)(club_2 + 128) / 500 + (random_below(2) + 1);
                                                    result = random_below(2);
                                                    value_14 = *(s8 *)(club + 4);
                                                    value_5 = result + 3;
                                                    *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = 0;
                                                    if (value_14 < value_5) {
                                                        do {
                                                            friendly_opponent = ((T *)self)->find_friendly_opponent_in_nation(club, entries, count, max_reputation_gap, *(s32 *)(*(u8 (*)[8])(whole_frame + 20)));
                                                            if (friendly_opponent == 0) {
                                                                break;
                                                            }
                                                            value_13 = *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
                                                            value_12 = value_13 + 1;
                                                            *(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 100)) + value_13 * 4) = friendly_opponent;
                                                            *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = value_12;
                                                            if (*(s32 *)(club + 10) == 0) {
                                                                value_11 = (u32)new fn_0068d020();
                                                                *(s32 *)(club + 10) = value_11;
                                                            }
                                                            ((T *)*(s32 *)(club + 10))->append_item(friendly_opponent, 4);
                                                            if (*(s32 *)(friendly_opponent + 10) == 0) {
                                                                value_10 = (u32)new fn_0068d020();
                                                                *(s32 *)(friendly_opponent + 10) = value_10;
                                                            }
                                                            ((T *)*(s32 *)(friendly_opponent + 10))->append_item(club, 4);
                                                            *(s8 *)(club + 4) += 1;
                                                            *(s8 *)(friendly_opponent + 4) += 1;
                                                            max_reputation_gap = (s32)((double)max_reputation_gap * 0.8);
                                                            if (max_reputation_gap < 1) {
                                                                max_reputation_gap = 10;
                                                            }
                                                        } while (*(s8 *)(club + 4) < value_5);
                                                        if (*(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) > 1) {
                                                            ((T *)self)->schedule_friendly_pairs(*(s32 *)value_3, (u32)(*(u8 (*)[40])(whole_frame + 100)), *(s8 *)(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4));
                                                        }
                                                    }
                                                    value_18 = value_19;
                                                }
                                            }
                                        }
                                    }
                                }
                                value_3 += 4;
                            } while (value_3 < value_2);
                            value_19 = value_18;
                        }
                    }
                }
            }
        }
    L163_l:;
        ;
        value_19 += 72;
        value = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) -= 1;
        if (value == 0) {
            break;
        }
        value_25 = game_year;
    }
}
