#include "game.h"

u32 ScoChalCup::pick_challenge_cup_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    s32 count = 0;
    this->field_3e = 30;
    s32 slots = allocate(180);
    this->entry_records = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_chal_cup_source, 276);
        return -1;
    }
    club = clubs;
    s16 i = 0;
    if (club_count > 0) {
        s32 offset = 0;
        do {
            division = club->division;
            if (division != 0) {
                s32 division_id = *(s32 *)division;
                if ((division_id == SCOTTISH_THIRD_DIVISION || division_id == SCOTTISH_SECOND_DIVISION || division_id == SCOTTISH_FIRST_DIVISION) && count < this->field_3e) {
                    count++;
                    *(s32 *)(this->entry_records + offset) = (s32)club;
                    *(s8 *)(this->entry_records + offset + 4) = 0;
                    *(s8 *)(this->entry_records + offset + 5) = 0;
                    offset += 6;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    return count == this->field_3e;
}
