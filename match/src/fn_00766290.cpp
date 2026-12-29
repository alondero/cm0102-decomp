#include "game.h"
#pragma pack(push, 1)
struct R6 { s32 id; s8 a, b; };
#pragma pack(pop)

u32 MiniCup::set_up_entrants(s32 club_ids)
{
    char unused[256];
    char unused_2[256];
    this->team_count = 4;
    s32 entrants = allocate(24);
    this->field_a7 = entrants;
    if (entrants == 0) {
        REPORT_ERROR(mini_cup_source, 261);
        return 0;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        (*(R6 **)(s32)&this->field_a7)[i].id = ((s32 *)club_ids)[i];
        (*(R6 **)(s32)&this->field_a7)[i].b = 0;
        (*(R6 **)(s32)&this->field_a7)[i].a = 0;
    }
    return 1;
}
