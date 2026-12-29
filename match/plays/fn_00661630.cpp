#include "game.h"

u32 ItalyRules::can_complete_transfer(s32 deal, Club *club, u32 date_arg, u32 reason_arg)
{
    Date *date;
    s32 value;
    if (club == &clubs[*(s32 *)(deal + 8)]) {
        date = (Date *)*(s32 *)&date_arg;
        if (is_window_open(date, (u32)&date_arg) != 0) {
            if (is_date_in_window(date, this->transfer_windows) == 0 && is_date_in_window(date, this->transfer_windows + 12) == 0) {
                if (is_date_in_window(date, this->transfer_windows + 24) == 0 || *(s8 *)(deal + 47) == 0) {
                    goto L12_l;
                }
            } else {
                goto L15_l;
            }
        } else {
            goto L12_l;
        }
    } else if (*(s32 *)(deal + 4) != 0) {
        date = (Date *)*(s32 *)&date_arg;
        if (is_window_open(date, (u32)&date_arg) != 0) {
            if (is_date_in_window(date, this->transfer_windows) == 0 && is_date_in_window(date, this->transfer_windows + 12) == 0) {
                if (is_date_in_window(date, this->transfer_windows + 24) != 0) {
                    goto L12_l;
                }
            } else {
                goto L15_l;
            }
        } else {
            goto L12_l;
        }
    } else {
        return can_complete_offer(deal, club, (Date *)*(s32 *)&date_arg, *(s32 *)(&date_arg + 1));
    }
    return can_complete_offer(deal, club, date, *(s32 *)(&date_arg + 1));
L12_l:;
    ;
    value = *(s32 *)(&date_arg + 1);
    if (value != 0) {
        *(s16 *)value = 9;
    }
    return 0;
L15_l:;
    ;
    return can_complete_offer(deal, club, date, *(s32 *)(&date_arg + 1));
}
