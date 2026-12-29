#include "game.h"

u8 Coach::get_player_age_stage(u8 *self)
{
    Coach *unused_this = this;
    u8 *record;
    s8 code;
    if (self != 0) {
        record = *(u8 **)(self + 97);
        if (record != 0) {
            s8 age = (s8)self[0x18];
            if (record[0x0f] == 0x14) {
                code = 0x21;
            } else {
                if (record[0x11] == 0x14 || record[0x12] == 0x14) {
                    code = 0x1f;
                } else {
                    if (record[0x13] == 0x14 || record[0x14] == 0x14) {
                        code = 0x1d;
                    } else {
                        code = 0x1c;
                    }
                }
            }
            double scaled = (double)(s32)code * 1.15;
            if ((double)(s32)age <= scaled) {
                if (age <= 0x22) {
                    if (age < 0x12) {
                        return 1;
                    }
                    if (age < 0x18) {
                        return 2;
                    }
                    if (self[0x22] == 0 && *(s16 *)(record + 11) <= 0x1770) {
                        return 8;
                    }
                    return 0x10;
                }
                return 4;
            }
            return 4;
        }
        return 0;
    }
    return 0;
}
