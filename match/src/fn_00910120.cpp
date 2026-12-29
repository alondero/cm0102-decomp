#include "game.h"
#pragma pack(push, 1)
struct E { s32 who; s8 age, flag; };
#pragma pack(pop)

u32 WcAfricanCup::set_up_qualifying_entrants()
{
    char unused[256];
    char unused_2[256];
    s8 format = this->format;
    if (format == 0) {
        this->team_count = 50;
    } else {
        if (format < 3) {
            this->team_count = 48;
        } else {
            this->team_count = 46;
        }
    }
    s32 allocate_2 = allocate(this->team_count * 6);
    this->entry_records = allocate_2;
    if (this->entry_records == 0) {
        REPORT_ERROR(wc_african_cup_source, 709);
        return -1;
    }
    s32 source_index = this->entrant_count - 1;
    for (s32 i = 0; i < this->team_count; source_index--, i++) {
        if (i < this->team_count / 2) {
            (*(E **)(s32)&this->entry_records)[i].age = 1;
        } else {
            (*(E **)(s32)&this->entry_records)[i].age = 2;
        }
        (*(E **)(s32)&this->entry_records)[i].who = (*(s32 **)(s32)&this->entrant_clubs)[source_index];
        (*(E **)(s32)&this->entry_records)[i].flag = 0;
        (*(s32 **)(s32)&this->entrant_clubs)[source_index] = 0;
    }
    return 1;
}
