#include "game.h"
extern "C" u8 g_00de1f54[];

s32 ItalyRules::check_italy_transfer(Club *club, Person *person, Club *from_club, Date *date, s32 reason)
{
    s8 *counts;
    s32 deadline_flag = 0;
    if (is_window_open(date, (u32)&deadline_flag) != 0) {
        if (*(s8 *)(deadline_flag + 1) == 1) {
            counts = (s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332));
            if (from_club == 0) {
                if (counts[1] >= 1) {
                    if (reason != 0) {
                        *(s16 *)reason = 15;
                        return 0;
                    }
                } else {
                    return can_register_signing(club, person, 0, date, reason);
                }
            } else {
                if (*counts >= 1) {
                    if (reason != 0) {
                        *(s16 *)reason = 16;
                        return 0;
                    }
                } else {
                    return can_register_signing(club, person, from_club, date, reason);
                }
            }
        } else {
            return can_register_signing(club, person, from_club, date, reason);
        }
    } else {
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
    }
    return 0;
}
