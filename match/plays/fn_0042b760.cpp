#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)

void League::pick_national_qualifiers()
{
    struct Frame {
        char text[12];
        char text_c[12];
        s32 values[4];
        s32 values_2[12];
    } frame;
    s8 value;
    s32 pass;
    s16 slot;
    s16 value_2;
    s16 unused;
    s16 count;
    s32 count_2;
    s8 league_index;
    s8 value_3;
    Club *club;
    s32 league;
    s32 *pointer;
    s32 value_4;
    char *text_2;
    s16 count_3;
    s32 value_5;
    s8 count_4;
    s32 main_league;
    s8 i;
    Club *value_6;
    s8 count_5;
    s16 count_6;
    s32 value_7;
    Club *value_8;
    s32 value_9;
    s8 count_7;
    s16 count_8;
    s8 count_9;
    Club *team_entry;
    s32 value_10;
    s8 count_10;
    s16 count_11;
    s8 count_12;
    Club *team_entry_2;
    s32 value_11;
    s8 count_13;
    s16 count_14;
    s8 count_15;
    Club *team_entry_3;
    Competition *competition;
    Club *latest_placed_club;
    Competition *competition_2;
    Club *latest_placed_club_2;
    Competition *competition_3;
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
    text_2 = (char *)g_00adadfc;
    value_24 = BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP;
    main_league = ((s32 *)text_2)[BRAZILIAN_NATIONAL_FIRST_DIVISION];
    frame.text_c[8] = 7;
    frame.text_c[10] = 7;
    frame.text_c[11] = 7;
    value_23 = BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;
    frame.values_2[0] = ((s32 *)text_2)[value_24];
    count_10 = 5;
    value_22 = BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;
    frame.values_2[1] = ((s32 *)text_2)[value_23];
    value_21 = BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;
    frame.values_2[2] = ((s32 *)text_2)[value_22];
    value_20 = BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;
    frame.values_2[3] = ((s32 *)text_2)[value_21];
    frame.text_c[0] = 5;
    value_19 = BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;
    frame.values_2[4] = ((s32 *)text_2)[value_20];
    frame.text_c[1] = 5;
    value_18 = BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;
    frame.values_2[5] = ((s32 *)text_2)[value_19];
    frame.text_c[2] = 5;
    value_17 = BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;
    frame.values_2[6] = ((s32 *)text_2)[value_18];
    frame.text_c[3] = 5;
    value_16 = BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;
    frame.values_2[7] = ((s32 *)text_2)[value_17];
    frame.text_c[4] = 5;
    value_15 = BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;
    frame.values_2[8] = ((s32 *)text_2)[value_16];
    frame.text_c[5] = 5;
    value_14 = BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;
    frame.values_2[9] = ((s32 *)text_2)[value_15];
    frame.text_c[6] = 5;
    value_13 = BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;
    frame.values_2[10] = ((s32 *)text_2)[value_14];
    frame.text_c[7] = 5;
    value_12 = ((s32 *)text_2)[value_13];
    value_4 = BRAZILIAN_CUP;
    frame.text_c[9] = 5;
    frame.text[0] = 0;
    pointer = (s32 *)((s32 *)text_2)[value_4];
    competition_3 = (Competition *)*(s32 *)(main_league + 4);
    frame.text[1] = 0;
    frame.text[2] = 0;
    frame.text[3] = 0;
    frame.text[4] = 0;
    frame.text[5] = 0;
    frame.text[6] = 0;
    frame.text[7] = 0;
    frame.text[8] = 0;
    frame.text[9] = 0;
    frame.text[10] = 0;
    frame.text[11] = 0;
    frame.values_2[11] = value_12;
    latest_placed_club_2 = get_latest_placed_club(competition_3, 0);
    competition_2 = (Competition *)*(s32 *)(main_league + 4);
    frame.values[0] = (s32)latest_placed_club_2;
    latest_placed_club = get_latest_placed_club(competition_2, 1);
    competition = (Competition *)pointer[1];
    frame.values[1] = (s32)latest_placed_club;
    frame.values[2] = (s32)get_latest_placed_club(competition, 0);
    frame.values[3] = (s32)get_latest_placed_club(&competitions[BRAZILIAN_CHAMPIONS_CUP], 0);
    count_13 = 0;
    count_2 = 70;
    while ((s16)count_2 >= 0) {
        if (count_13 >= 5) {
            break;
        }
        value_11 = frame.values_2[count_13];
        count_14 = 0;
        if (((WcAsiaLeague *)value_11)->team_count > 0) {
            while (1) {
                team_entry_3 = (Club *)*(s32 *)((WcAsiaLeague *)value_11)->get_team_entry(count_14);
                count_15 = 0;
                while (1) {
                    if (frame.values[count_15] != (s32)team_entry_3) {
                        count_15++;
                        if (count_15 >= 4) {
                            *(s32 *)(pointer[5] + (s16)count_2 * 6) = *(s32 *)((WcAsiaLeague *)value_11)->get_team_entry(count_14);
                            goto L10_l;
                        }
                    } else {
                        break;
                    }
                }
                count_14++;
                if (count_14 >= ((WcAsiaLeague *)value_11)->team_count) {
                    break;
                }
            }
        }
    L10_l:;
        ;
        count_2--;
        count_13++;
    }
    count = count_2;
    slot = count_2;
    if ((s16)count_2 >= 0) {
        do {
            slot = count;
            if (count_10 >= 10) {
                break;
            }
            value_10 = frame.values_2[count_10];
            count_11 = 0;
            if (((WcAsiaLeague *)value_10)->team_count > 0) {
                while (1) {
                    team_entry_2 = (Club *)*(s32 *)((WcAsiaLeague *)value_10)->get_team_entry(count_11);
                    count_12 = 0;
                    while (1) {
                        if (frame.values[count_12] != (s32)team_entry_2) {
                            count_12++;
                            if (count_12 >= 4) {
                                *(s32 *)(pointer[5] + count * 6) = *(s32 *)((WcAsiaLeague *)value_10)->get_team_entry(count_11);
                                goto L21_l;
                            }
                        } else {
                            break;
                        }
                    }
                    count_11++;
                    if (count_11 >= ((WcAsiaLeague *)value_10)->team_count) {
                        break;
                    }
                }
            }
        L21_l:;
            ;
            count--;
            count_10++;
            slot = count;
        } while (count >= 0);
    }
    count_7 = 10;
    if (slot >= 0) {
        do {
            if (count_7 >= 12) {
                break;
            }
            value_9 = frame.values_2[count_7];
            count_8 = 0;
            if (((WcAsiaLeague *)value_9)->team_count > 0) {
                while (1) {
                    team_entry = (Club *)*(s32 *)((WcAsiaLeague *)value_9)->get_team_entry(count_8);
                    count_9 = 0;
                    while (1) {
                        if (frame.values[count_9] != (s32)team_entry) {
                            count_9++;
                            if (count_9 >= 4) {
                                *(s32 *)(pointer[5] + slot * 6) = *(s32 *)((WcAsiaLeague *)value_9)->get_team_entry(count_8);
                                goto L32_l;
                            }
                        } else {
                            break;
                        }
                    }
                    count_8++;
                    if (count_8 >= ((WcAsiaLeague *)value_9)->team_count) {
                        break;
                    }
                }
            }
        L32_l:;
            ;
            slot--;
            count_7++;
        } while (slot >= 0);
    }
    for (i = 2; i < *(s16 *)(main_league + 62); i++) {
        if (slot < 0) {
            break;
        }
        count_6 = slot + 1;
        if (slot < 70) {
            value_7 = pointer[5];
            value_8 = (Club *)*(s32 *)(i * 59 + *(s32 *)(main_league + 177));
            do {
                if ((s32)value_8 == *(s32 *)(value_7 + count_6 * 6)) {
                    goto L43_l;
                }
                count_6++;
            } while (count_6 < 71);
        }
        value_6 = (Club *)*(s32 *)(i * 59 + *(s32 *)(main_league + 177));
        count_5 = 0;
        while (1) {
            if (frame.values[count_5] != (s32)value_6) {
                count_5++;
                if (count_5 >= 4) {
                    *(s32 *)(pointer[5] + slot-- * 6) = (s32)value_6;
                    break;
                }
            } else {
                break;
            }
        }
    L43_l:;
        ;
    }
    pass = 1;
    while (1) {
        for (league_index = 0; league_index < 12; league_index++) {
            value_3 = *(s8 *)((u32)frame.text + league_index);
            if (value_3 < *(s8 *)((u32)frame.text_c + league_index)) {
                league = frame.values_2[league_index];
                if ((s8)pass < *(s16 *)(league + 62)) {
                    club = (Club *)*(s32 *)((s8)pass * 59 + *(s32 *)(league + 177));
                    count_4 = 0;
                    while (1) {
                        if (frame.values[count_4] != (s32)club) {
                            count_4++;
                            if (count_4 >= 4) {
                                count_3 = slot + 1;
                                if (slot < 70) {
                                    value_5 = pointer[5];
                                    do {
                                        if ((s32)club == *(s32 *)(value_5 + count_3 * 6)) {
                                            goto L57_l;
                                        }
                                        count_3++;
                                    } while (count_3 < 71);
                                }
                                value_2 = slot - 1;
                                *(s32 *)(pointer[5] + slot * 6) = (s32)club;
                                if (value_2 >= 0) {
                                    *(s8 *)((u32)frame.text + league_index) = value_3 + 1;
                                    slot = value_2;
                                    break;
                                }
                                return;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        L57_l:;
            ;
        }
        if (slot >= 0) {
            value = pass + 1;
            pass = (u8)value;
            if (value < 10) {
                continue;
            }
        }
        return;
    }
}
