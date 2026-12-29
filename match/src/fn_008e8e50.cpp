#include "game.h"

u32 ItalyRules::is_window_open(Date *date, s32 out_window)
{
    for (s8 i = 0; i < this->window_count; i++) {
        if (is_date_in_window(date, this->transfer_windows + i * 12) != 0) {
            if (out_window != 0) {
                *(s32 *)out_window = this->transfer_windows + i * 12;
            }
            return 1;
        }
    }
    s8 window_count = this->window_count;
    if (window_count == 0) {
        if (out_window != 0) {
            *(s32 *)out_window = 0;
        }
        return 1;
    }
    return 0;
}
