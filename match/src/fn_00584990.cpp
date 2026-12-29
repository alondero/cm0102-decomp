#include "game.h"

u32 EuropeanCup::init_team_slots()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    *(s16 *)(self + 62) = 55;
    s32 allocate_2 = allocate(330);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(european_cup_source, 758);
        return -1;
    }
    s32 index = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            s16 value = *(s16 *)(self + 54);
            if (value != 0) {
                *(s32 *)(index * 6 + *(s32 *)(self + 167)) = *(s32 *)(*(s32 *)(self + 20) + value * 6 - index * 6 - 6);
            } else {
                *(s32 *)(index * 6 + *(s32 *)(self + 167)) = 0;
            }
            s8 value_2 = *(s8 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6 - index * 6 - 2);
            if (value_2 == 8) {
                *(s8 *)(index * 6 + *(s32 *)(self + 167) + 4) = 2;
            } else {
                if (value_2 == 13) {
                    *(s8 *)(index * 6 + *(s32 *)(self + 167) + 4) = 1;
                } else {
                    *(s8 *)(index * 6 + *(s32 *)(self + 167) + 4) = 0;
                }
            }
            *(s8 *)(index++ * 6 + *(s32 *)(self + 167) + 5) = 0;
        } while (index < *(s16 *)(self + 62));
    }
    return 1;
}
