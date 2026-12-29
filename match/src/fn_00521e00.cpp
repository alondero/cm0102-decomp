#include "game.h"
SLOT(4, V10_0, s8, (s32, s32));

s8 Cup::is_stage_complete(s32 full_check, s32 value)
{
    s32 stage;
    if (*(s8 *)&this->table_entries == 0) {
        return 0;
    }
    if (full_check == 1 && this->group_index == -1) {
        stage = 0;
        while (stage <= this->current_stage) {
            if (((V10_0 *)((s32 *)this->stages)[stage])->call(0, 1) == 0) {
                return 0;
            }
            stage++;
        }
        if (this->current_stage >= this->field_2c - 1) {
            goto L9_l;
        }
        return 0;
    }
L9_l:;
    ;
    return 1;
}
