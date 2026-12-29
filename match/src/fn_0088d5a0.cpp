#include "game.h"
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)

u32 SweCup::build_swe_cup_entries()
{
    char unused[256];
    char unused_2[256];
    this->team_count = 30;
    s32 entries = allocate(180);
    this->entry_records = entries;
    if (entries == 0) {
        REPORT_ERROR(swe_cup_source, 420);
        return -1;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        ((E6 *)this->entry_records)[i].a = (*(s32 **)(s32)&this->entrant_clubs)[i];
        ((E6 *)this->entry_records)[i].b = 0;
        ((E6 *)this->entry_records)[i].c = 0;
        (*(s32 **)(s32)&this->entrant_clubs)[i] = 0;
    }
    return 1;
}
