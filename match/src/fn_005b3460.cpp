#include "game.h"

u32 Formation::find_duplicate_slot(s8 slot, s32 is_preferred)
{
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot > 10) {
        REPORT_ERROR(formation_source, 635);
    } else {
        *(s32 *)is_preferred = 0; s32 count = 0;
        while (count < 11) {
            if (count != slot && this->slot_positions[count] == this->slot_positions[slot]) {
                if (*(s8 *)(count + (s32)this + 323) < *(s8 *)(slot + (s32)this + 323)) {
                    *(s32 *)is_preferred = 1;
                    return 1;
                }
                return 0;
            }
            count++;
        }
        return 1;
    }
    return 0;
}
