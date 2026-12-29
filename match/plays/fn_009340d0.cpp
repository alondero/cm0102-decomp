#include "game.h"

void snap_point(s32 hinter, Preferences *outline, s16 is_x, s16 width_index, s16 point)
{
    s32 rounded;
    s32 value;
    s32 standard;
    s32 scaled;
    s32 offset;
    Person *hinted;
    s32 next_attempts;
    s32 attempts;
    s32 step;
    s32 bound;
    s32 error;
    if (is_x != 0) {
        hinted = (Person *)outline->disliked_clubs[2];
        scaled = *(s32 *)(hinter + 968);
    } else {
        hinted = outline->favourite_staff[0];
        scaled = *(s32 *)(hinter + 972);
    }
    offset = point * 4;
    value = *(s32 *)(offset + scaled);
    if (width_index != 0x270f) {
        standard = ((s32 *)hinter)[width_index + 23];
        if (value > standard) {
            value -= 96;
            if (standard > value) {
            } else {
                goto L9_l;
            }
        } else {
            value += 96;
            if (standard >= value) {
                goto L9_l;
            }
        }
        value = standard;
    }
L9_l:;
    ;
    rounded = value + 32 & 0xffffffc0u;
    error = *(s32 *)(offset + (s32)hinted) - rounded;
    *(s32 *)(hinter + 1070) = error;
    if (error != 0) {
        attempts = *(s32 *)(hinter + 1066);
        if (attempts < 14) {
            if (attempts != 0) {
                step = *(s32 *)(hinter + 1062);
                if (error > 0) {
                    bound = *(s32 *)(hinter + 1058);
                    *(s32 *)(hinter + 1054) = step;
                } else {
                    bound = *(s32 *)(hinter + 1054);
                    *(s32 *)(hinter + 1058) = step;
                }
                *(s32 *)(hinter + 1062) = (bound + step) / 2;
            }
            next_attempts = attempts + 1;
            *(s32 *)(hinter + 1074) = 1;
            *(s32 *)(hinter + 1066) = next_attempts;
            return;
        }
    }
    *(s32 *)(offset + (s32)hinted) = rounded;
    *(s32 *)(hinter + 1062) = 0x1000;
    *(s32 *)(hinter + 1058) = 2048;
    *(s32 *)(hinter + 1054) = 0x2000;
    *(s32 *)(hinter + 1066) = 0;
    *(s32 *)(hinter + 1074) = 0;
}
