#include "game.h"

void UsaMls2::list_clubs(s32 out_list, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 12;
    s32 list = allocate(48);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 1612);
        *(s16 *)out_count = 0;
        return;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + this->table);
            i++;
        } while (i < this->team_count);
    }
    s16 count = this->team_count;
    s16 j = 0;
    if (count > 0) {
        do {
            *(s32 *)(*(s32 *)out_list + count * 4 + j * 4) = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + j * 59);
            count = this->team_count;
            j++;
        } while (j < count);
    }
    s16 other_count = this->team_count;
    s16 k = 0;
    if (other_count > 0) {
        do {
            *(s32 *)(*(s32 *)out_list + k * 4 + other_count * 8) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + k * 59);
            other_count = this->team_count;
            k++;
        } while (k < other_count);
    }
}
