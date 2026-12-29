#include "game.h"

u32 WcOceaniaLeague::find_unqualified_club()
{
    s32 stages = this->stages;
    s32 runners_table = ((s32 *)stages)[this->field_100];
    s32 playoff = ((s32 *)stages)[this->field_101];
    s16 i = 0;
    if (*(s16 *)(runners_table + 62) > 0) {
        s16 value = *(s16 *)(playoff + 62);
        s32 value_2 = playoff;
        while (1) {
            s16 j = 0;
            j = 0;
            if (value > 0) {
                s32 value_3 = *(s32 *)(value_2 + 167);
                s32 value_4 = *(s32 *)(i * 59 + *(s32 *)(runners_table + 177));
                while (1) {
                    if (value_4 != *(s32 *)(value_3 + j * 6)) {
                        j++;
                        if (j >= value) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                value_2 = playoff;
            }
            if (j != value) {
                i++;
                if (i >= *(s16 *)(runners_table + 62)) {
                    break;
                }
            } else {
                return *(s32 *)(i * 59 + *(s32 *)(runners_table + 177));
            }
        }
    }
    return 0;
}
