#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    s8 fn_0040cba0(s32, s32, s32);
    void fn_004afbd0(s32, s32, s32);
}

u32 AsiaCupWinner::pick_qualifiers()
{
    struct Frame {
        u8 unused[4];
        char text[20];
        char text_2[24];
        s32 values[11];
        char text_3[8];
        s32 values_2[25];
        char text_4[8];
        s32 values_3[66];
        u8 unused_2[256];
        s32 value;
        char text_5[4796];
    } frame;
    s32 count;
    s32 count_2;
    Club *club;
    Club **club_2;
    s8 count_3;
    Club **qualifiers;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    s8 value_5;
    s32 count_4;
    Club *clubs_2;
    Club **qualifiers_2;
    s32 value_6;
    Continent *continent;
    Nation *nation;
    Club *latest_placed_club;
    Club **qualifiers_3;
    Club **qualifiers_4;
    Club *latest_placed_club_2;
    Club **qualifiers_5;
    Club **qualifiers_6;
    Club *latest_placed_club_3;
    char *result;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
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
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    this->field_b6 = 32;
    value_36 = g_009cf264;
    value_35 = g_009cf298;
    frame.values[0] = g_009cf238;
    value_34 = g_009cf340;
    frame.values[1] = value_36;
    frame.values[2] = value_35;
    frame.values[3] = value_34;
    value_33 = g_009cf36c;
    value_32 = g_009cf374;
    *(Words2 *)(s32)&frame.values[4] = *(Words2 *)(s32)&g_009cf34c;
    value_31 = g_009cf388;
    frame.values[6] = value_33;
    value_30 = g_009cf410;
    frame.values[7] = value_32;
    value_29 = g_009cf3ac;
    frame.values[8] = value_31;
    frame.values[9] = value_30;
    frame.values[10] = value_29;
    value_28 = g_009cf3e0;
    value_27 = g_009cf3ec;
    *(Words2 *)(s32)frame.text_3 = *(Words2 *)(s32)&g_009cf3b8;
    value_26 = g_009cf404;
    frame.values_2[0] = value_28;
    value_25 = g_009cf46c;
    frame.values_2[1] = value_27;
    value_24 = g_009cf484;
    frame.values_2[2] = value_26;
    value_23 = g_009cf48c;
    frame.values_2[3] = value_25;
    value_22 = g_009cf4b8;
    frame.values_2[4] = value_24;
    value_21 = g_009cf4c4;
    frame.values_2[5] = value_23;
    value_20 = g_009cf42c;
    frame.values_2[6] = value_22;
    value_19 = g_009cf508;
    frame.values_2[7] = value_21;
    value_18 = g_009cf200;
    frame.values_2[8] = value_20;
    value_17 = g_009cf234;
    frame.values_2[9] = value_19;
    frame.values_2[10] = value_18;
    frame.values_2[11] = value_17;
    value_16 = g_009cf370;
    value_15 = g_009cf378;
    *(Words2 *)(s32)&frame.values_2[12] = *(Words2 *)(s32)&g_009cf354;
    frame.values_2[14] = value_16;
    frame.values_2[15] = value_15;
    value_14 = g_009cf390;
    value_13 = g_009cf40c;
    *(Words2 *)(s32)&frame.values_2[16] = *(Words2 *)(s32)&g_009cf380;
    value_12 = g_009cf414;
    frame.values_2[18] = value_14;
    value_11 = g_009cf43c;
    frame.values_2[19] = value_13;
    value_10 = g_009cf458;
    frame.values_2[20] = value_12;
    value_9 = g_009cf4b0;
    frame.values_2[21] = value_11;
    value_8 = g_009cf4bc;
    frame.values_2[22] = value_10;
    frame.values_2[23] = value_9;
    frame.values_2[24] = value_8;
    frame.values_3[0] = g_009cf4fc;
    *(s32 *)frame.text_2 = 0;
    *(s32 *)&frame.text_2[4] = 0;
    *(s32 *)frame.text = 0;
    *(s32 *)&frame.text_2[8] = 0;
    *(s32 *)&frame.text[4] = 0;
    *(s32 *)&frame.text_2[12] = 0;
    *(s32 *)&frame.text[8] = 0;
    *(s32 *)&frame.text_2[16] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(Words2 *)(s32)frame.text_4 = *(Words2 *)(s32)&g_009cf4e0;
    value_7 = g_009cf518;
    *(s16 *)&frame.text_2[20] = 0;
    *(s16 *)&frame.text[16] = 0;
    frame.values_3[1] = value_7;
    frame.text_2[22] = 0;
    frame.text[18] = 0;
    result = (char *)absolute_value(32, 4);
    this->qualifiers = result;
    if (result == 0) {
        REPORT_ERROR(asia_cup_winner_source, 577);
        return 0;
    }
    latest_placed_club_3 = get_latest_placed_club(this->competition, 0);
    if (is_club_in_main_table(latest_placed_club_3) == 0) {
        if (here::fn_0040cba0((s32)latest_placed_club_3, (u32)frame.values, 23) > -1) {
            *(s32 *)this->qualifiers = (s32)latest_placed_club_3;
        } else {
            *(s32 *)(this->qualifiers + 64) = (s32)latest_placed_club_3;
        }
    }
    count_2 = 0;
    if (*(s8 *)(g_00ae23a8 + g_009cf36c * 290 + 284) != 0) {
        latest_placed_club_2 = get_latest_placed_club(&competitions[g_009cf660], 0);
        qualifiers_6 = (Club **)this->qualifiers;
        if (latest_placed_club_2 == *qualifiers_6 || latest_placed_club_2 == qualifiers_6[16] || is_club_in_main_table(latest_placed_club_2) != 0) {
            latest_placed_club_2 = get_latest_placed_club(&competitions[g_009cf660], 1);
            qualifiers_5 = (Club **)this->qualifiers;
            count_2 = 0;
            if (latest_placed_club_2 != *qualifiers_5) {
                count_2 = 0;
                if (latest_placed_club_2 != qualifiers_5[16]) {
                    count_2 = 0;
                    if (is_club_in_main_table(latest_placed_club_2) != 0) {
                        goto L15_l;
                    }
                } else {
                    goto L15_l;
                }
            } else {
                goto L15_l;
            }
        }
        count_2 = 0;
        if (latest_placed_club_2 != 0) {
            frame.value = (s32)latest_placed_club_2;
            count_2 = 1;
        }
    }
L15_l:;
    ;
    if (*(s8 *)(g_00ae23a8 + g_009cf484 * 290 + 284) != 0) {
        latest_placed_club = get_latest_placed_club(&competitions[g_009cfa04], 0);
        qualifiers_4 = (Club **)this->qualifiers;
        if (latest_placed_club == *qualifiers_4 || latest_placed_club == qualifiers_4[16] || is_club_in_main_table(latest_placed_club) != 0) {
            latest_placed_club = get_latest_placed_club(&competitions[g_009cfa04], 1);
            qualifiers_3 = (Club **)this->qualifiers;
            if (latest_placed_club == *qualifiers_3 || latest_placed_club == qualifiers_3[16] || is_club_in_main_table(latest_placed_club) != 0) {
                goto L24_l;
            }
        }
        if (latest_placed_club != 0) {
            (&frame.value)[(s16)count_2++] = (s32)latest_placed_club;
        }
    }
L24_l:;
    ;
    clubs_2 = clubs;
    count_4 = club_count - nation_count * 2;
    if (count_4 > 0) {
        value_6 = g_009cfa0c;
        do {
            nation = clubs_2->nation;
            if (nation != 0) {
                continent = nation->continent;
                if (continent != 0 && *(s32 *)continent == value_6 && (s16)count_2 < 1200) {
                    qualifiers_2 = (Club **)this->qualifiers;
                    if (clubs_2 != *qualifiers_2 && clubs_2 != qualifiers_2[16]) {
                        (&frame.value)[(s16)count_2++] = (s32)clubs_2;
                    }
                }
            }
            clubs_2++;
            count_4--;
        } while (count_4 != 0);
    }
    here::fn_004afbd0((u32)frame.text_5, count_2 - 1, 40);
    count = (s16)count_2;
    if (count > 0) {
        club_2 = (Club **)&frame.value;
        do {
            club = *club_2;
            value_5 = here::fn_0040cba0((s32)club, (u32)frame.values, 23);
            if (value_5 > -1) {
                value_4 = (u32)frame.text_2 + value_5;
                if (*(s8 *)((u32)frame.text_2 + value_5) == 0 && is_club_in_main_table(club) == 0) {
                    qualifiers = (Club **)this->qualifiers;
                    *(s8 *)value_4 = 1;
                    if (qualifiers[15] == 0) {
                        count_3 = 0;
                        while (1) {
                            if (qualifiers[count_3] != 0) {
                                count_3++;
                                if (count_3 >= 16) {
                                    goto L53_l;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L53_l;
                    }
                } else {
                    goto L53_l;
                }
            } else {
                value_3 = here::fn_0040cba0((s32)club, (u32)&frame.values_2[10], 19);
                if (value_3 > -1) {
                    value_2 = (u32)frame.text + value_3;
                    if (*(s8 *)((u32)frame.text + value_3) == 0 && is_club_in_main_table(club) == 0) {
                        qualifiers = (Club **)this->qualifiers;
                        *(s8 *)value_2 = 1;
                        if (qualifiers[31] == 0) {
                            count_3 = 16;
                            while (1) {
                                if (qualifiers[count_3] != 0) {
                                    count_3++;
                                    if (count_3 >= 32) {
                                        goto L53_l;
                                    }
                                } else {
                                    break;
                                }
                            }
                        } else {
                            goto L53_l;
                        }
                    } else {
                        goto L53_l;
                    }
                } else {
                    goto L53_l;
                }
            }
            qualifiers[count_3] = club;
        L53_l:;
            ;
            club_2++;
            count--;
        } while (count != 0);
    }
    return 1;
}
