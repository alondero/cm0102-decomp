#include "game.h"

void Cup2::destruct_cup_stage()
{
    Cup2 *self = this;
    char *value;
    value = self->entry_records;
    self->field_0 = g_00969468;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = self->round_ties;
    if (value != 0) {
        s32 index = 0;
        if ((s16)self->field_3c > 0) {
            do {
                u32 element = ((u32 *)self->round_ties)[(u32)index];
                if (element != 0) {
                    free_memory(element);
                }
                index++;
            } while (index < (s32)(s16)self->field_3c);
        }
        value = self->round_ties;
        free_memory((s32)value);
    }
    self->destruct_cup();
}
