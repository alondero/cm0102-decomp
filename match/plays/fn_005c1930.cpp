#include "game.h"
extern "C" s32 g_00de1f54;

s32 ItalyRules::check_italy_loan(s32 record, Club *club, Date *date, s32 reason)
{
    s32 deadline_flag;
    s32 count;
    s8 *counts;
    Club *own_club;
    s32 club_index;
    s32 offset;
    s32 clubs_2;
    club_index = *(s32 *)(record + 8);
    clubs_2 = (s32)clubs + club_index;
    offset = club_index * 9;
    deadline_flag = 0;
    own_club = (Club *)(clubs_2 + offset * 64 + club_index * 4);
    if (club == own_club || *(s32 *)(record + 4) != 0) {
        if (is_window_open(date, (u32)&deadline_flag) != 0) {
            if (*(s8 *)(deadline_flag + 1) != 1) {
                goto L2_l;
            }
            counts = (s8 *)(*(s32 *)club * 16 + *(s32 *)(g_00de1f54 + 2332));
            if (club == own_club) {
                if (*(s8 *)(record + 47) != 0) {
                    if (counts[1] + 1 > 1) {
                        if (reason != 0) {
                            *(s16 *)reason = 15;
                            return 0;
                        }
                        return 0;
                    }
                    goto L2_l;
                }
                count = *counts + 1;
            } else {
                count = *(s8 *)*(s32 *)(record + 4) + *counts;
            }
            if (count <= 1) {
                goto L2_l;
            }
            if (reason != 0) {
                *(s16 *)reason = 16;
                return 0;
            }
        } else if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
L2_l:;
    ;
    return can_complete_offer(record, club, date, reason);
}
