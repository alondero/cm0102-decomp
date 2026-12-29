#include "game.h"

void PorSecondB::list_clubs(s32 out_list, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 60;
    s32 list = allocate(240);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(por_second_b_source, 656);
        *(s16 *)out_count = 0;
        return;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + this->field_b1);
            i++;
        } while (i < this->team_count);
    }
    s32 offset = 0;
    for (s32 left = 2; left != 0; left--) {
        s16 size = this->team_count;
        s16 j = 0;
        if (size > 0) {
            do {
                *(s32 *)(*(s32 *)out_list + size * 4 + j * 4) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + offset) + 177) + j * 59);
                size = this->team_count;
                j++;
            } while (j < size);
        }
        offset += 4;
    }
}
