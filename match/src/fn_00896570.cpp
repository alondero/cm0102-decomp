#include "game.h"

u32 Tactics::get_formation(s16 idx, s32 user_only)
{
    char unused[256];
    char unused_2[256];
    s32 limit;
    if (idx >= 0) {
        if (user_only != 0) {
            limit = this->user_formation_count;
        } else {
            limit = this->field_5f5 + this->user_formation_count;
        }
        if (idx < limit) {
            if (idx < this->user_formation_count) {
                return idx * 0x18e3 + this->field_5f9;
            }
            return idx * 0x18e3 + this->field_5f1 - this->user_formation_count * 0x18e3;
        }
    }
    REPORT_ERROR(tactics_source, 613);
    return 0;
}
