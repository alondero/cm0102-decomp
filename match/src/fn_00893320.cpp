#include "game.h"

void SweSecond::list_clubs(s32 out_list, s32 out_count)
{
    SweSecond *self = this;
    char unused[256];
    char unused_2[256];
    s32 left;
    s32 group;
    *(s16 *)out_count = 72;
    s32 allocate_2 = allocate(288);
    *(s32 *)out_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(swe_second_source, 1124);
        *(s16 *)out_count = 0;
        return;
    }
    for (s16 i = 0; i < self->team_count; i++) {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + self->table);
    }
    for (group = 0, left = 5; left > 0; left--, group++) {
        for (s16 j = 0; j < ((SweSecond *)(*(s32 **)&self->stages)[group])->team_count; j++) {
            *(s32 *)(*(s32 *)out_list + self->team_count * 4 + j * 4) = *(s32 *)(((SweSecond *)(*(s32 **)&self->stages)[group])->table + j * 59);
        }
    }
}
