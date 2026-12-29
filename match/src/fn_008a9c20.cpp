#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::set_position_slot(s8 position, s32 view, Person *person)
{
    Formation *formation;
    if (this->field_e40 != 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    s32 changed = formation->set_slot_flags(position, view, (s32)person);
    if (changed == 0) {
        memcpy((s32 *)formation, (s32 *)((s32)this + 0x4a63), 0x3c1f);
        this->is_changed = changed;
        return changed;
    }
    this->field_4a5f = 1;
    return 1;
}
