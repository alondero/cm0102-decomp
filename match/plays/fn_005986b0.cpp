#include "game.h"

u8 Finance::get_wealth_rating()
{
    s16 reputation;
    Club *club;
    s64 balance;
    s32 value;
    char *text;
    s32 value_2;
    Club *competition;
    club = &clubs[this->club_id];
    if (is_human_club(club) == 0) {
        reputation = club->reputation;
        balance = *(s64 *)this;
        text = (char *)this->field_0;
        competition = this->competition;
        if (balance > reputation * 2500 + 0x4c4b40) {
            return 2;
        }
        if (balance > reputation * 1000 + 0x3567e0) {
            return 1;
        }
        if (balance < -(reputation * 1500) - 0x2625a0) {
            return -2;
        }
        if (reputation < 0x1388) {
            value = -(reputation * 250);
            value_2 = value >> 31;
            if ((s32)competition <= value_2) {
                if ((s32)competition >= value_2) {
                    if ((u32)text < (u32)value) {
                        return -1;
                    }
                    goto L22_l;
                }
            } else {
                goto L22_l;
            }
        } else if (balance >= -(reputation * 1000) + 0x393870) {
            goto L22_l;
        }
        return -1;
    }
L22_l:;
    ;
    return 0;
}
