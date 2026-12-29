#include "game.h"

u32 AwardManager::find_award_by_competition(Competition *key)
{
    AwardManager *self = this;
    s32 i = 0;
    while (i < 0x1e) {
        u32 row = ((u32 *)self->nation_awards)[i];
        if (row != 0) {
            s32 n = (s32)(s16)*(u16 *)(row + 8);
            s32 j = 0;
            if (n > 0) {
                u32 list = *(u32 *)(row + 4);
                do {
                    u32 q = ((u32 *)list)[(u32)j];
                    if (*(u32 *)(q + 9) == (u32)key) {
                        TransferRules *row2 = (TransferRules *)((u32 *)self->nation_awards)[i];
                        u32 list2 = row2->field_4;
                        return ((u32 *)list2)[(u32)j];
                    }
                    j++;
                } while (j < n);
            }
        }
        i++;
    }
    return 0;
}
