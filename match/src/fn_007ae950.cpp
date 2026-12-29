#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *PlayerSearch::get_scout()
{
    s32 scout_id = this->scout_index;
    if (scout_id > -1) {
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_id * 110), this->field_174, this->field_178, this->field_17c, (CompStats *)((s32)this + 388)) != 0) {
            return (Person *)(*(s32 *)g_00ae23bc + this->scout_index * 110);
        }
    }
    return 0;
}
