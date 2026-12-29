#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 Cup::pick_cup_entrants()
{
    struct Frame {
        char out_info[32];
        s32 values[20];
        s32 values_2[20];
        s32 values_3[22];
        u8 unused[512];
    } frame;
    s32 count;
    s32 value;
    s32 value_2;
    s32 count_2;
    s32 third_count;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 count_3;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 count_4;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    Club *clubs_2;
    char *entrants;
    s32 value_15;
    Competition *last_division;
    Nation *nation;
    s32 count_5;
    s32 value_16;
    s32 count_6;
    s32 value_17;
    Club *clubs_3;
    char *entrants_2;
    s32 value_18;
    Competition *last_division_2;
    s32 count_7;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 count_8;
    s32 value_23;
    s32 count_9;
    s32 value_24;
    s32 value_25;
    Club *club_2;
    s32 value_26;
    s32 value_27;
    Competition *last_division_3;
    Competition *competition;
    char *result;
    s32 remaining;
    s32 euro_count;
    s32 top_count;
    s32 i;
    s32 value_28;
    s32 value_29;
    Club *club;
    Competition *last_division_4;
    s32 euro_flag;
    Nation *nation_2;
    s32 club_total;
    club_total = club_count - nation_count * 2;
    club = clubs;
    *(s32 *)&frame.out_info[12] = 0;
    *(s32 *)&frame.out_info[16] = 0;
    *(s32 *)&frame.out_info[28] = 0;
    *(s32 *)&frame.out_info[24] = 0;
    i = 0;
    if (club_total > 0) {
        euro_count = 0;
        top_count = 0;
        do {
            nation_2 = club->nation;
            if (nation_2 != 0 && *(s32 *)nation_2 == SPAIN && (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0)) {
                euro_flag = club->euro_flag;
                if (euro_flag != -1 && euro_flag != INTER_TOTO_CUP && (s16)euro_count < 20 && (s16)euro_count < 7) {
                    frame.values[(s16)euro_count++] = (s32)club;
                } else {
                    last_division_4 = club->last_division;
                    if (last_division_4 != 0 && *(s32 *)last_division_4 == SPANISH_FIRST_DIVISION && (s16)top_count < 20) {
                        frame.values_2[(s16)top_count++] = (s32)club;
                    } else if (last_division_4 != 0 && *(s32 *)last_division_4 == SPANISH_SECOND_DIVISION) {
                        value_29 = *(s32 *)&frame.out_info[16];
                        if ((s16)value_29 < 22) {
                            value_28 = value_29 + 1;
                            frame.values_3[(s16)value_29] = (s32)club;
                            *(s32 *)&frame.out_info[16] = value_28;
                        }
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        *(s32 *)&frame.out_info[28] = top_count;
        *(s32 *)&frame.out_info[24] = euro_count;
    } else {
        euro_count = 0;
        top_count = 0;
    }
    remaining = -*(s32 *)&frame.out_info[16] - top_count - euro_count + 83;
    this->team_count = 83;
    *(s32 *)&frame.out_info[4] = remaining;
    result = (char *)allocate_zeroed(83, 6);
    count_5 = 0;
    value_23 = 0;
    this->entrants = result;
    if (result == 0) {
        REPORT_ERROR(spa_cup_source, 480);
        return -1;
    }
    competition = this->competition;
    count_6 = 0;
    value_22 = 0;
    *(s32 *)&frame.out_info[8] = 0;
    if ((s8)(competition->nation->league_selected & 4) != 0) {
        *(s32 *)&frame.out_info[20] = allocate(720);
        if (*(s32 *)&frame.out_info[20] == 0) {
            REPORT_ERROR(spa_cup_source, 494);
            return 0;
        }
        club_2 = clubs;
        if (club_count - nation_count * 2 > 0) {
            count_9 = 0;
            value_26 = *(s32 *)&frame.out_info[20];
            do {
                if (*(s32 *)&frame.out_info[12] >= 120) {
                    break;
                }
                if (club_2->nation != 0) {
                    last_division_3 = club_2->last_division;
                    if (last_division_3 != 0) {
                        value_27 = *(s32 *)last_division_3;
                        if ((value_27 == SPANISH_SECOND_DIVISION_B || value_27 == SPANISH_SECOND_DIVISION_B1 || value_27 == SPANISH_SECOND_DIVISION_B2 || value_27 == SPANISH_SECOND_DIVISION_B3 || value_27 == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(club_2, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && club_2->euro_flag == -1) {
                            value_25 = *(s32 *)&frame.out_info[12];
                            *(s32 *)value_26 = (s32)club_2;
                            value_24 = value_25 + 1;
                            *(s8 *)(value_26 + 4) = club_2->last_position;
                            *(s32 *)&frame.out_info[12] = value_24;
                            value_26 += 6;
                        }
                    }
                }
                count_9++;
                club_2++;
            } while (count_9 < club_count - nation_count * 2);
            value_23 = 0;
        }
        here::fn_00945333(*(s32 *)&frame.out_info[20], *(s32 *)&frame.out_info[12], 6, (u32)compare_by_pot);
        count_7 = *(s16 *)&frame.out_info[4];
        count_8 = 0;
        if (count_7 > value_23) {
            value_21 = *(s32 *)&frame.out_info[20];
            value_19 = count_7 * 6;
            while (1) {
                if (count_8 < *(s32 *)&frame.out_info[12]) {
                    value_20 = *(s32 *)value_21;
                    *(s32 *)&frame.out_info[8] = value_22 + 1;
                    value_19 -= 6;
                    count_7--;
                    count_8++;
                    value_21 += 6;
                    *(s32 *)(value_19 + (s32)this->entrants) = value_20;
                    *(s8 *)(value_19 + (s32)this->entrants + 4) = 0;
                    *(s8 *)(value_19 + (s32)this->entrants + 5) = 0;
                    if (count_7 <= 0) {
                        break;
                    }
                    value_22 = *(s32 *)&frame.out_info[8];
                } else {
                    break;
                }
            }
        }
        free_memory(*(s32 *)&frame.out_info[20]);
    } else {
        clubs_3 = clubs;
        if (club_count - nation_count * 2 > 0) {
            do {
                if (clubs_3->nation != 0) {
                    last_division_2 = clubs_3->last_division;
                    if (last_division_2 != 0) {
                        value_18 = *(s32 *)last_division_2;
                        if ((value_18 == SPANISH_SECOND_DIVISION_B || value_18 == SPANISH_SECOND_DIVISION_B1 || value_18 == SPANISH_SECOND_DIVISION_B2 || value_18 == SPANISH_SECOND_DIVISION_B3 || value_18 == SPANISH_SECOND_DIVISION_B4) && (get_linked_club(clubs_3, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && clubs_3->euro_flag == -1) {
                            value_16 = *(s16 *)&frame.out_info[4];
                            entrants_2 = this->entrants;
                            count_6++;
                            *(s32 *)&frame.out_info[8] = count_6;
                            value_17 = value_16 * 6 - count_6 * 6;
                            *(s32 *)(value_17 + (s32)entrants_2) = (s32)clubs_3;
                            *(s8 *)(value_17 + (s32)this->entrants + 4) = 0;
                            *(s8 *)(value_17 + (s32)this->entrants + 5) = 0;
                            if (count_6 >= value_16) {
                                break;
                            }
                        }
                    }
                }
                count_5++;
                clubs_3++;
            } while (count_5 < club_count - nation_count * 2);
        }
    }
    value_3 = *(s16 *)&frame.out_info[4];
    value_14 = value_3 - *(s32 *)&frame.out_info[8];
    *(s32 *)&frame.out_info[4] = value_3;
    if (value_14 > 0) {
        clubs_2 = clubs;
        count_4 = 0;
        if (club_count - nation_count * 2 > 0) {
            value_13 = value_14 * 6;
            do {
                nation = clubs_2->nation;
                if (nation != 0 && *(s32 *)nation == SPAIN && (get_linked_club(clubs_2, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info != 0) && clubs_2->euro_flag == -1) {
                    last_division = clubs_2->last_division;
                    if (last_division != 0) {
                        value_15 = *(s32 *)last_division;
                        if (value_15 != A_LOWER_DIVISION && value_15 != SPANISH_LOWER_DIVISION) {
                            goto L72_l;
                        }
                    }
                    entrants = this->entrants;
                    value_13 -= 6;
                    value_12 = *(s32 *)&frame.out_info[8] += 1;
                    *(s32 *)((s32)entrants + value_13) = (s32)clubs_2;
                    *(s8 *)((s32)this->entrants + value_13 + 4) = 0;
                    *(s8 *)((s32)this->entrants + value_13 + 5) = 0;
                    if (value_12 >= value_3) {
                        break;
                    }
                }
            L72_l:;
                ;
                count_4++;
                clubs_2++;
            } while (count_4 < club_count - nation_count * 2);
        }
    }
    third_count = *(s16 *)&frame.out_info[16];
    value_2 = 0;
    if (third_count > 0) {
        value_9 = value_3 * 6;
        value_10 = (u32)frame.values_3;
        count_3 = third_count;
        do {
            value_11 = value_10 + 4;
            *(s32 *)((s32)this->entrants + value_9) = *(s32 *)value_10;
            *(s8 *)((s32)this->entrants + value_9 + 4) = 0;
            *(s8 *)((s32)this->entrants + value_9 + 5) = 0;
            value_9 += 6;
            count_3--;
            value_10 = value_11;
        } while (count_3 != 0);
        value_3 = *(s32 *)&frame.out_info[4];
        value_2 = third_count;
    }
    count_2 = *(s16 *)&frame.out_info[28];
    if (count_2 > 0) {
        value_6 = value_3 * 6 + value_2 * 6;
        value_2 += count_2;
        value_7 = (u32)frame.values_2;
        do {
            value_8 = value_7 + 4;
            *(s32 *)((s32)this->entrants + value_6) = *(s32 *)value_7;
            *(s8 *)((s32)this->entrants + value_6 + 4) = 0;
            *(s8 *)((s32)this->entrants + value_6 + 5) = 0;
            value_6 += 6;
            count_2--;
            value_7 = value_8;
        } while (count_2 != 0);
        value_3 = *(s32 *)&frame.out_info[4];
    }
    count = *(s16 *)&frame.out_info[24];
    if (count > 0) {
        value = value_3 * 6 + value_2 * 6;
        value_4 = (u32)frame.values;
        do {
            value_5 = value_4 + 4;
            *(s32 *)((s32)this->entrants + value) = *(s32 *)value_4;
            *(s8 *)((s32)this->entrants + value + 4) = 0;
            *(s8 *)((s32)this->entrants + value + 5) = 0;
            value += 6;
            count--;
            value_4 = value_5;
        } while (count != 0);
    }
    return 1;
}
