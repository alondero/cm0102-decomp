#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 PlayerSearch::assign_scout(Person *scout)
{
    Person *current_scout;
    s32 scout_index = this->scout_index;
    if (scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index * 110), this->field_174, this->field_178, this->field_17c, (CompStats *)((s32)this + 388)) != 0) {
        current_scout = (Person *)(*(s32 *)g_00ae23bc + this->scout_index * 110);
    } else {
        current_scout = 0;
    }
    if (scout != current_scout) {
        if (scout != 0) {
            fill_person_record(scout, (s32)&this->field_174);
        } else {
            this->scout_index = -1;
        }
        this->nation_index = -1;
        this->region = -1;
        this->competition_index = -1;
    }
    return 1;
}
