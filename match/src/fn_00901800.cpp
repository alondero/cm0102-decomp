#include "game.h"

void TurSecondB::list_clubs(s32 out_list, s32 out_count)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    s32 left;
    s32 group;
    *(s16 *)out_count = 50;
    s32 allocate_2 = allocate(200);
    *(s32 *)out_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(tur_second_b_source, 1221);
        *(s16 *)out_count = 0;
        return;
    }
    for (s16 i = 0; i < *(s16 *)(self + 62); i++) {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + *(s32 *)(self + 177));
    }
    for (group = 0, left = 4; left > 0; left--, group++) {
        for (s16 j = 0; j < *(s16 *)((*(s32 **)(self + 12))[group] + 62); j++) {
            *(s32 *)(*(s32 *)out_list + *(s16 *)(self + 62) * 4 + j * 4) = *(s32 *)(*(s32 *)((*(s32 **)(self + 12))[group] + 177) + j * 59);
        }
    }
}
