#include "game.h"
#pragma pack(push, 1)
struct Rec6 { s32 who; s8 value, flag; };
#pragma pack(pop)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 Cup::select_cup_entrants()
{
    Cup *self = this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Club *clubs_3;
    s32 value_2;
    Club *club_c;
    Club *club_b;
    Club *club;
    char *allocate_2;
    s32 count = 0;
    s16 count_2 = 0;
    self->team_count = 92;
    *(s8 *)((s32)self + 178) = 0;
    allocate_2 = (char *)allocate(552);
    self->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_cc_cup_source, 399);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        s32 value_3 = 0;
        do {
            if (club->division != 0 && count != self->team_count && club->division->id == ENGLISH_THIRD_DIVISION && club->euro_flag == -1) {
                count++;
                *(s32 *)((s32)self->entrants + value_3) = (s32)club;
                *(s8 *)((s32)self->entrants + value_3 + 4) = 0;
                *(s8 *)((s32)self->entrants + value_3 + 5) = 0;
                value_3 += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_2++;
            club++;
        } while (count_2 < club_count);
    }
    club_b = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        value_2 = count * 6;
        do {
            if (club_b->division != 0 && count != self->team_count && club_b->division->id == ENGLISH_SECOND_DIVISION && club_b->euro_flag == -1) {
                count++;
                *(s32 *)((s32)self->entrants + value_2) = (s32)club_b;
                *(s8 *)((s32)self->entrants + value_2 + 4) = 0;
                *(s8 *)((s32)self->entrants + value_2 + 5) = 0;
                value_2 += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_3++;
            club_b++;
        } while (count_3 < club_count);
    }
    club_c = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        value_2 = count * 6;
        do {
            if (club_c->division != 0 && count != self->team_count && club_c->division->id == ENGLISH_FIRST_DIVISION && club_c->euro_flag == -1) {
                *(s32 *)((s32)self->entrants + value_2) = (s32)club_c;
                *(s8 *)((s32)self->entrants + value_2 + 5) = 0;
                if (club_c->last_division != 0 && club_c->last_division->id == ENGLISH_PREMIER_DIVISION) {
                    *(s8 *)(value_2 + (s32)self->entrants + 4) = 70 - club_c->last_position;
                } else {
                    if (club_c->last_division != 0 && club_c->last_division->id == ENGLISH_FIRST_DIVISION) {
                        *(s8 *)(value_2 + (s32)self->entrants + 4) = 40 - club_c->last_position;
                    } else {
                        *(s8 *)((s32)self->entrants + value_2 + 4) = 0;
                    }
                }
                count++;
                value_2 += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_4++;
            club_c++;
        } while (count_4 < club_count);
    }
    clubs_3 = clubs;
    s16 count_5 = 0;
    if (club_count > 0) {
        do {
            if (clubs_3->division != 0 && count != self->team_count && clubs_3->division->id == ENGLISH_PREMIER_DIVISION && clubs_3->euro_flag == -1) {
                (*(Rec6 **)&self->entrants)[count].who = (s32)clubs_3;
                (*(Rec6 **)&self->entrants)[count].flag = 0;
                if (clubs_3->last_division != 0 && clubs_3->last_division->id == ENGLISH_PREMIER_DIVISION) {
                    (*(Rec6 **)&self->entrants)[count].value = 120 - clubs_3->last_position;
                } else {
                    if (clubs_3->last_division != 0 && clubs_3->last_division->id == ENGLISH_FIRST_DIVISION) {
                        (*(Rec6 **)&self->entrants)[count].value = 100 - clubs_3->last_position;
                    } else {
                        (*(Rec6 **)&self->entrants)[count].value = 0;
                    }
                }
                count++;
                if (count == self->team_count) {
                    break;
                }
            }
            count_5++;
            clubs_3++;
        } while (count_5 < club_count);
    }
    clubs_2 = clubs;
    s16 count_6 = 0;
    if (club_count > 0) {
        do {
            if (clubs_2->division != 0 && count != self->team_count && (clubs_2->division->id == ENGLISH_PREMIER_DIVISION || clubs_2->division->id == ENGLISH_FIRST_DIVISION || clubs_2->division->id == ENGLISH_SECOND_DIVISION || clubs_2->division->id == ENGLISH_THIRD_DIVISION) && clubs_2->euro_flag != -1) {
                *(s8 *)((s32)self + 178) += 1;
                (*(Rec6 **)&self->entrants)[count].who = (s32)clubs_2;
                (*(Rec6 **)&self->entrants)[count].value = 120;
                (*(Rec6 **)&self->entrants)[count].flag = 0;
                count++;
                if (count == self->team_count) {
                    break;
                }
            }
            count_6++;
            clubs_2++;
        } while (count_6 < club_count);
    }
    here::fn_00945333((s32)self->entrants, count, 6, (u32)compare_entrants_cup);
    s16 count_7 = 0;
    if (count > 0) {
        s32 value_4 = 0;
        do {
            if (*(s32 *)((s32)self->entrants + value_4 * 6) != 0 && ((Club *)*(s32 *)((s32)self->entrants + value_4 * 6))->division != 0 && ((Club *)*(s32 *)((s32)self->entrants + value_4 * 6))->division->id == ENGLISH_PREMIER_DIVISION) {
                *(s8 *)((s32)self->entrants + value_4 * 6 + 4) = 1;
            } else {
                if (*(s32 *)((s32)self->entrants + value_4 * 6) != 0 && ((Club *)*(s32 *)((s32)self->entrants + value_4 * 6))->division != 0 && ((Club *)*(s32 *)((s32)self->entrants + value_4 * 6))->division->id == ENGLISH_FIRST_DIVISION) {
                    *(s8 *)((s32)self->entrants + value_4 * 6 + 4) = 2;
                } else {
                    *(s8 *)((s32)self->entrants + value_4 * 6 + 4) = 3;
                }
            }
            count_7++;
            value_4 = count_7;
        } while (value_4 < count);
    }
    if (count != self->team_count) {
        return 0;
    }
    if (*(s8 *)((s32)self + 178) > 12) {
        *(s8 *)((s32)self + 178) = 12;
    }
    return 1;
}
