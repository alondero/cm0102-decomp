#include "game.h"
namespace here {
    s64 fn_00945333(s32, s32, s32, s32) throw();
}

u32 Cup::pick_league_cup_clubs()
{
    u8 whole_frame[512];
    s32 count;
    s8 value;
    s32 sorted;
    s32 swap_offset;
    s8 byes;
    char *entrants;
    s32 value_2;
    s32 lowest_index;
    s32 index;
    s32 value_3;
    s16 lowest;
    s16 reputation;
    s16 count_2;
    s32 value_4;
    Club *clubs_2;
    s32 euro_flag;
    s32 value_5;
    Competition *division;
    s16 count_3;
    s32 value_6;
    Club *clubs_3;
    s32 euro_flag_2;
    Competition *division_2;
    s16 count_4;
    s32 value_7;
    Club *clubs_4;
    s32 euro_flag_3;
    Competition *division_3;
    s16 j;
    s32 value_8;
    Club *second_club;
    s32 euro_flag_4;
    Competition *division_4;
    s16 i;
    s32 offset;
    Club *club;
    s32 european_flag;
    Competition *division_5;
    char *slots;
    i = 0;
    count = 0;
    if (this->season_year == 1999) {
        this->team_count = 40;
    } else {
        this->team_count = 42;
    }
    *(s8 *)((s32)this + 178) = 0;
    slots = (char *)allocate(this->team_count * 6);
    this->entrants = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_lge_cup_source, 401);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        offset = 0;
        do {
            division_5 = club->division;
            if (division_5 != 0) {
                if (*(s32 *)division_5 == SCOTTISH_THIRD_DIVISION) {
                    european_flag = club->euro_flag;
                    if (european_flag != EUROPEAN_CHAMPIONS_CUP && european_flag != UEFA_CUP) {
                        *(s32 *)((s32)this->entrants + offset) = (s32)club;
                        count++;
                        *(s8 *)((s32)this->entrants + offset + 4) = club->last_position + 80;
                        *(s8 *)((s32)this->entrants + offset + 5) = 0;
                        offset += 6;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    second_club = clubs;
    j = 0;
    if (club_count > 0) {
        value_8 = count * 6;
        do {
            division_4 = second_club->division;
            if (division_4 != 0 && *(s32 *)division_4 == SCOTTISH_SECOND_DIVISION) {
                euro_flag_4 = second_club->euro_flag;
                if (euro_flag_4 != EUROPEAN_CHAMPIONS_CUP && euro_flag_4 != UEFA_CUP) {
                    *(s32 *)((s32)this->entrants + value_8) = (s32)second_club;
                    count++;
                    *(s8 *)((s32)this->entrants + value_8 + 4) = second_club->last_position + 60;
                    *(s8 *)((s32)this->entrants + value_8 + 5) = 0;
                    value_8 += 6;
                }
            }
            second_club++;
            j++;
        } while (j < club_count);
    }
    clubs_4 = clubs;
    count_4 = 0;
    if (club_count > 0) {
        value_7 = count * 6;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && *(s32 *)division_3 == SCOTTISH_FIRST_DIVISION) {
                euro_flag_3 = clubs_4->euro_flag;
                if (euro_flag_3 != EUROPEAN_CHAMPIONS_CUP && euro_flag_3 != UEFA_CUP) {
                    *(s32 *)((s32)this->entrants + value_7) = (s32)clubs_4;
                    *(s8 *)((s32)this->entrants + value_7 + 4) = clubs_4->last_position + 40;
                    if (*(s32 *)clubs_4->last_division == SCOTTISH_PREMIER_DIVISION) {
                        *(s8 *)((s32)this->entrants + value_7 + 4) = 40;
                    }
                    count++;
                    *(s8 *)((s32)this->entrants + value_7 + 5) = 0;
                    value_7 += 6;
                }
            }
            clubs_4++;
            count_4++;
        } while (count_4 < club_count);
    }
    clubs_3 = clubs;
    count_3 = 0;
    if (club_count > 0) {
        value_6 = count * 6;
        do {
            if (count >= this->team_count) {
                break;
            }
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == SCOTTISH_PREMIER_DIVISION) {
                euro_flag_2 = clubs_3->euro_flag;
                if (euro_flag_2 != EUROPEAN_CHAMPIONS_CUP && euro_flag_2 != UEFA_CUP) {
                    *(s32 *)(value_6 + (s32)this->entrants) = (s32)clubs_3;
                    count++;
                    *(s8 *)(value_6 + (s32)this->entrants + 4) = clubs_3->last_position + 20;
                    *(s8 *)(value_6 + (s32)this->entrants + 5) = 0;
                    value_6 += 6;
                }
            }
            clubs_3++;
            count_3++;
        } while (count_3 < club_count);
    }
    clubs_2 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        value_4 = count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && count != this->team_count) {
                value_5 = *(s32 *)division;
                if (value_5 == SCOTTISH_PREMIER_DIVISION || value_5 == SCOTTISH_FIRST_DIVISION || value_5 == SCOTTISH_SECOND_DIVISION || value_5 == SCOTTISH_THIRD_DIVISION) {
                    euro_flag = clubs_2->euro_flag;
                    if (euro_flag == EUROPEAN_CHAMPIONS_CUP || euro_flag == UEFA_CUP) {
                        count++;
                        *(s8 *)((s32)this + 178) += 1;
                        *(s32 *)(value_4 + (s32)this->entrants) = (s32)clubs_2;
                        value_4 += 6;
                        *(s8 *)(value_4 + (s32)this->entrants - 2) = 0;
                        *(s8 *)(value_4 + (s32)this->entrants - 1) = 0;
                        if (count == this->team_count) {
                            break;
                        }
                    }
                }
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    }
    sorted = (s32)(here::fn_00945333((s32)this->entrants, this->team_count - *(s8 *)((s32)this + 178), 6, (u32)compare_entrants) >> 32);
    if (*(s8 *)((s32)this + 178) > 7) {
        while (1) {
            byes = *(s8 *)((s32)this + 178);
            index = count - (u16)byes;
            value_3 = (s16)index;
            lowest = 0x4e20;
            lowest_index = -1;
            if (value_3 < count) {
                entrants = this->entrants;
                do {
                    reputation = competitions[*(s32 *)(*(s32 *)((s32)entrants + value_3 * 6) + 475)].reputation;
                    if (reputation < lowest) {
                        lowest = reputation;
                        lowest_index = index;
                    }
                    index++;
                    value_3 = (s16)index;
                } while (value_3 < count);
                if ((s16)lowest_index != -1) {
                    swap_offset = (s32)entrants + count * 6 - byes * 6;
                    sorted = *(s32 *)swap_offset;
                    value_2 = (s16)lowest_index * 6;
                    *(s32 *)swap_offset = *(s32 *)(value_2 + (s32)entrants);
                    *(s32 *)((s32)this->entrants + value_2) = sorted;
                    value = *(s8 *)((s32)this + 178) -= 1;
                    if (value <= 7) {
                        break;
                    }
                } else {
                    goto L63_l;
                }
            } else {
                goto L63_l;
            }
        }
        goto L64_l;
    L63_l:;
        ;
        REPORT_ERROR(sco_lge_cup_source, 531);
    }
L64_l:;
    ;
    if (count != this->team_count) {
        return 0;
    }
    if (*(s8 *)((s32)this + 178) > 12) {
        *(s8 *)((s32)this + 178) = 12;
    }
    return 1;
}
