#include "game.h"
namespace here {
    void fn_004afbd0(s32, s16, s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 EngAutoCup::select_cup_entrants()
{
    Club *club[30];
    char unused[256];
    char unused_2[256];
    s8 count;
    Club *clubs_2;
    Competition *division;
    Nation *nation;
    Club *clubs_3;
    Club *holder;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Competition *last_division;
    Competition *last_division_2;
    Competition *division_4;
    Club *clubs_5;
    Competition *division_5;
    this->entrant_count = 56;
    s32 count_2 = 0;
    s32 allocate_2 = allocate(224);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_auto_cup_source, 588);
        return 0;
    }
    clubs_5 = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, clubs_5 = clubs_5 + 1) {
        division_5 = clubs_5->division;
        if (division_5 != 0) {
            s32 value = *(s32 *)division_5;
            if (value == ENGLISH_SECOND_DIVISION || value == ENGLISH_THIRD_DIVISION) {
                count_2++;
                ((s32 *)this->entrants)[count_2 - 1] = (s32)clubs_5;
            }
        }
        if (count_2 == this->entrant_count) {
            break;
        }
    }
    holder = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, holder = holder + 1) {
        division_4 = holder->division;
        if (division_4 != 0) {
            last_division_2 = holder->last_division;
            if (last_division_2 != 0) {
                if (*(s32 *)division_4 == ENGLISH_CONFERENCE && *(s32 *)last_division_2 == ENGLISH_THIRD_DIVISION) {
                    count_2++;
                    ((s32 *)this->entrants)[count_2 - 1] = (s32)holder;
                    break;
                }
            }
        }
        if (count_2 == this->entrant_count) {
            break;
        }
    }
    if ((s8)(this->competition->nation->league_selected & 4) != 0) {
        s32 target_position = 6;
        if (count_2 < this->entrant_count) {
            do {
                clubs_4 = clubs;
                for (s16 k = 0; k < club_count; k = k + 1, clubs_4 = clubs_4 + 1) {
                    if (count_2 >= this->entrant_count) {
                        break;
                    }
                    last_division = clubs_4->last_division;
                    if (last_division != 0) {
                        s32 value_2 = ENGLISH_CONFERENCE;
                        if (*(s32 *)last_division == value_2) {
                            division_3 = clubs_4->division;
                            if (division_3 != 0 && *(s32 *)division_3 == value_2 && ((s8)target_position == 6 && clubs_4->last_position <= (s8)target_position || clubs_4->last_position == (s8)target_position) && clubs_4 != 0 && clubs_4 != holder) {
                                count_2++;
                                ((s32 *)this->entrants)[count_2 - 1] = (s32)clubs_4;
                            }
                        }
                    }
                }
                target_position = (u8)(target_position + 1);
            } while (count_2 < this->entrant_count);
        }
    } else {
        clubs_3 = clubs;
        s16 count_3 = 0;
        if (club_count > 0) {
            count = 0;
            do {
                division_2 = clubs_3->division;
                if (division_2 != 0) {
                    if (*(s32 *)division_2 == ENGLISH_CONFERENCE && holder != clubs_3) {
                        club[count++] = clubs_3;
                        if (count == 30) {
                            break;
                        }
                    }
                }
                count_3++;
                clubs_3++;
            } while (count_3 < club_count);
        } else {
            count = 0;
        }
        if (count < this->entrant_count - count_2) {
            clubs_2 = clubs;
            s32 value_3 = club_count - nation_count * 2;
            for (s16 m = 0; m < value_3; m++) {
                nation = clubs_2->nation;
                if (nation != 0 && *(s32 *)nation == ENGLAND) {
                    division = clubs_2->division;
                    if (division == 0 || *(s32 *)division != A_LOWER_DIVISION) {
                        club[count++] = clubs_2;
                        if (count == 30) {
                            break;
                        }
                    }
                }
                clubs_2++;
            }
        }
        here::fn_004afbd0((u32)club, count, (s16)(*(s16 *)&this->entrant_count - count_2));
        s16 count_4 = 0;
        if (count_2 < this->entrant_count) {
            do {
                count_2++;
                ((s32 *)this->entrants)[count_2 - 1] = (s32)club[count_4++];
            } while (count_2 < this->entrant_count);
        }
    }
    s32 entrant_count = this->entrant_count;
    if (count_2 != entrant_count) {
        return 0;
    }
    here::fn_00945333(this->entrants, entrant_count, 4, (u32)compare_clubs_by_latitude);
    here::fn_00945333(this->entrants, this->entrant_count / 2, 4, (u32)compare_club_reputation_ascending_nulls);
    here::fn_00945333(this->entrants + this->entrant_count / 2 * 4, this->entrant_count / 2, 4, (u32)compare_club_reputation_ascending_nulls);
    return 1;
}
