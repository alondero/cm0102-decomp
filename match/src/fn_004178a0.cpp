#include "game.h"

u32 AwardShortlist2::add_nominee(Person *person, s32 club, float score)
{
    s32 value;
    s16 nominee_count = this->nominee_count;
    if (nominee_count >= this->nominee_limit) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(award_shortlist_source, 191);
                return 1;
            }
        }
    }
    if (person == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(award_shortlist_source, 198);
                return 0;
            }
        }
    }
    *(s32 *)(this->field_0 + nominee_count * 14) = person->id;
    if (club != 0) {
        value = *(s32 *)club;
    } else {
        value = -1;
    }
    *(s32 *)(this->field_0 + this->nominee_count * 14 + 4) = value;
    *(float *)(this->field_0 + this->nominee_count * 14 + 8) = score;
    *(s16 *)(this->field_0 + this->nominee_count * 14 + 12) = 0;
    this->nominee_count++;
    return this->nominee_count == this->nominee_limit;
}
