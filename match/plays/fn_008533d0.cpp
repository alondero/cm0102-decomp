#include "game.h"
struct T {
    void set_table_entry(s32, s32, s32, s32);  // fn_00687430
};
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 League::pick_league_teams_spa_lower()
{
    struct Frame {
        u8 unused[4];
        char out_info[8];
        u8 unused_2[516];
        s32 values[100];
    } frame;
    s8 count;
    s16 value;
    s16 j;
    s32 candidate_count;
    s16 count_2;
    Club *clubs_2;
    s32 value_2;
    Competition *division;
    Nation *nation;
    s16 count_3;
    Club *club_2;
    Competition *division_2;
    Club *linked_club;
    s32 value_3;
    Competition *division_3;
    Nation *nation_2;
    s16 count_4;
    Club *club;
    Competition *division_4;
    Club *linked_club_2;
    s32 value_4;
    Competition *division_5;
    Nation *nation_3;
    s16 i;
    Club *club_division;
    s32 value_5;
    char *table;
    i = 0;
    this->team_count = 22;
    count = 0;
    *(s32 *)&frame.out_info[4] = 0;
    table = (char *)allocate(1298);
    this->table_entries = table;
    if (table == 0) {
        REPORT_ERROR(spa_lower_source, 684);
        return 0;
    }
    if (club_count - nation_count * 2 > 0) {
        club_division = (Club *)&clubs->division;
        do {
            value_5 = *(s32 *)club_division;
            if (value_5 != 0 && *(s32 *)value_5 == SPANISH_LOWER_DIVISION) {
                *(s32 *)club_division = (s32)&competitions[A_LOWER_DIVISION];
            }
            i++;
            club_division++;
        } while (i < club_count - nation_count - nation_count);
    }
    club = clubs;
    count_4 = 0;
    if (club_count - nation_count - nation_count > 0) {
        do {
            division_5 = club->division;
            if (division_5 != 0) {
                nation_3 = club->nation;
                if (nation_3 != 0 && *(s32 *)nation_3 == SPAIN) {
                    value_4 = *(s32 *)division_5;
                    if (value_4 != SPANISH_FIRST_DIVISION && value_4 != SPANISH_SECOND_DIVISION) {
                        linked_club_2 = get_linked_club(club, (Person *)frame.out_info, 1);
                        if (linked_club_2 != 0 && *(s32 *)frame.out_info == 0) {
                            division_4 = linked_club_2->division;
                            if (division_4 != 0 && count < this->team_count && *(s32 *)division_4 == SPANISH_FIRST_DIVISION) {
                                ((T *)this)->set_table_entry(count++, (s32)club, 0, 0);
                                club->reserve_division = this->competition;
                                goto L21_l;
                            }
                        }
                        club->reserve_division = 0;
                    }
                }
            }
        L21_l:;
            ;
            count_4++;
            club++;
        } while (count_4 < club_count - nation_count * 2);
    }
    club_2 = clubs;
    count_3 = 0;
    if (club_count - nation_count - nation_count > 0) {
        do {
            division_3 = club_2->division;
            if (division_3 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0 && *(s32 *)nation_2 == SPAIN) {
                    value_3 = *(s32 *)division_3;
                    if (value_3 != SPANISH_FIRST_DIVISION && value_3 != SPANISH_SECOND_DIVISION) {
                        linked_club = get_linked_club(club_2, (Person *)frame.out_info, 1);
                        if (linked_club != 0 && *(s32 *)frame.out_info == 0) {
                            division_2 = linked_club->division;
                            if (division_2 != 0 && count < this->team_count && *(s32 *)division_2 == SPANISH_SECOND_DIVISION) {
                                ((T *)this)->set_table_entry(count++, (s32)club_2, 0, 0);
                                club_2->reserve_division = this->competition;
                                goto L36_l;
                            }
                        }
                        club_2->reserve_division = 0;
                    }
                }
            }
        L36_l:;
            ;
            count_3++;
            club_2++;
        } while (count_3 < club_count - nation_count * 2);
    }
    clubs_2 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        do {
            candidate_count = *(s32 *)&frame.out_info[4];
            if ((s16)candidate_count >= 100) {
                break;
            }
            division = clubs_2->division;
            if (division != 0) {
                nation = clubs_2->nation;
                if (nation != 0) {
                    value_2 = *(s32 *)division;
                    if ((value_2 == SPANISH_SECOND_DIVISION_B1 || value_2 == SPANISH_SECOND_DIVISION_B2 || value_2 == SPANISH_SECOND_DIVISION_B3 || value_2 == SPANISH_SECOND_DIVISION_B4 || *(s32 *)nation == SPAIN && value_2 == A_LOWER_DIVISION) && get_linked_club(clubs_2, (Person *)frame.out_info, 1) == 0) {
                        frame.values[(s16)candidate_count++] = (s32)clubs_2;
                        *(s32 *)&frame.out_info[4] = candidate_count;
                    }
                }
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    } else {
        candidate_count = *(s32 *)&frame.out_info[4];
    }
    here::fn_004afbd0((u32)frame.values, candidate_count, (s16)(this->team_count - count));
    j = 0;
    if ((s16)candidate_count > 0) {
        do {
            if (count >= this->team_count) {
                break;
            }
            ((T *)this)->set_table_entry(count++, frame.values[j], 0, 0);
            value = *(s16 *)&frame.out_info[4];
            *(s32 *)(frame.values[j++] + 96) = (s32)this->competition;
        } while (j < value);
    }
    return count == this->team_count;
}
