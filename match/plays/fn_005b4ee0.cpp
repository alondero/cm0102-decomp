#include "game.h"

u32 Formation::check_place_rivalry(s8 man, s8 half, u32 point, s32 value)
{
    u8 whole_frame[512];
    s32 count = 0;
    if (man < 0 || man > 10) {
        REPORT_ERROR(formation_source, 1486);
        return 0;
    }
    if (half < 0 || half > 1) {
        REPORT_ERROR(formation_source, 1494);
        return 0;
    }
    if ((s16)point >= 0 && (s16)point <= 8) {
        s16 value_2 = point >> 16;
        if (value_2 >= 0 && value_2 <= 11) {
            *(s32 *)value = 0;
            s8 value_3 = half;
            do {
                if (count != man) {
                    if (*(s32 *)((s32)this + value_2 * 4 + value_3 * 48 + count * 96 + (s16)point * 16 + 356) != *(s32 *)((s32)this + value_2 * 4 + value_3 * 48 + man * 96 + (s16)point * 16 + 356)) {
                        value_2 = point >> 16;
                        value_3 = half;
                    } else {
                        if (count > man) {
                            *(s32 *)value = 1;
                            return 1;
                        }
                        return 0;
                    }
                }
                count++;
            } while (count < 11);
            return 1;
        }
    }
    REPORT_ERROR(formation_source, 1503);
    return 0;
    return 0;
}
