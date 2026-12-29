#include "game.h"
extern "C" u8 g_00de1f54[];

s32 ItalyRules::check_transfer_allowed(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (*(s8 *)(value + 1) != 1 || *(s8 *)(*(s32 *)club * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) < 2) {
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (reason != 0) {
            *(s16 *)reason = 14;
            return 0;
        }
    } else {
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
    }
    return 0;
}
