#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 EngFaTrophy::select_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    EngFaTrophy *self = this;
    Club *top_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s8 lower_count = 0;
    self->team_count = 32;
    s32 slots = allocate(192);
    self->field_a7 = slots;
    if (slots == 0) {
        REPORT_ERROR(eng_fa_trophy_source, 294);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && (s32)club->nation == *(s32 *)(self->competition + 93)) {
            s32 value = division_2->id;
            if (value != ENGLISH_PREMIER_DIVISION && value != ENGLISH_FIRST_DIVISION && value != ENGLISH_SECOND_DIVISION && value != ENGLISH_THIRD_DIVISION && value != ENGLISH_CONFERENCE && value != A_LOWER_DIVISION && lower_count < 100) {
                frame.values[lower_count++] = (s32)club;
            }
        }
    }
    here::fn_004afbd0((u32)frame.values, lower_count, 10);
    s32 count = 10;
    s32 value_2 = 0;
    s32 value_3 = (u32)frame.values;
    do {
        s32 value_4 = value_3 + 4;
        *(s32 *)(value_2 + self->field_a7) = *(s32 *)value_3;
        *(s8 *)(value_2 + self->field_a7 + 4) = 0;
        *(s8 *)(value_2 + self->field_a7 + 5) = 0;
        value_2 += 6;
        count--;
        value_3 = value_4;
    } while (count != 0);
    top_club = clubs;
    s16 count_2 = 0;
    s32 count_3 = 10;
    if (club_count > 0) {
        s32 value_5 = 60;
        count_3 = 10;
        do {
            division = top_club->division;
            if (division != 0 && division->id == ENGLISH_CONFERENCE) {
                count_3++;
                *(s32 *)(value_5 + self->field_a7) = (s32)top_club;
                *(s8 *)(value_5 + self->field_a7 + 4) = 0;
                *(s8 *)(value_5 + self->field_a7 + 5) = 0;
                value_5 += 6;
                if (count_3 == self->team_count) {
                    break;
                }
            }
            count_2++;
            top_club++;
        } while (count_2 < club_count);
    }
    return count_3 == self->team_count;
}
