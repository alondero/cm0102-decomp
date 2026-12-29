#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};
struct Words2 {
    u32 at[2];
};
void before() {}

u32 ItalyRules::days_until_window_closes()
{
    u8 text[8];
    s32 value;
    s8 count;
    s8 window_count;
    s8 window_count_2;
    ArgentinaRules *argentina_rules;
    s32 value_2;
    Date date;
    window_count_2 = this->window_count;
    value = (u8)window_count_2;
    count = 0;
    if (window_count_2 > 0) {
        do {
            if (is_date_in_window(&game_date, this->transfer_windows + count * 12) != 0) {
                if ((u32)text != 0) {
                    value = this->transfer_windows + count * 12;
                    goto L7_l;
                }
                goto L6_l;
            }
            window_count = this->window_count;
            value = (u8)window_count;
            count++;
        } while (count < window_count);
    }
    if (this->window_count == 0) {
        value = (u32)text;
        if ((u32)text != 0) {
            return 365;
        }
    } else {
        return 365;
    }
L6_l:;
    ;
    value = *(s32 *)text;
L7_l:;
    ;
    if (value != 0) {
        argentina_rules = (ArgentinaRules *)(value + 6);
        *(s16 *)text = game_year;
        value_2 = ((((((((((((((*(Words2 *)(s32)text = *(Words2 *)&argentina_rules->get_date_in_year(*(s32 *)text)))))))))))))), date_later((u32)text, (u32)&((T *)&game_date)->fn_0054c8e0(1)));
        if (value_2 != 0) {
            *(s16 *)text = game_year;
            ((ClubRecords2 *)&date)->copy_date(&argentina_rules->get_date_in_year(*(s32 *)text));
        } else {
            *(s16 *)text = game_year;
            ((ClubRecords2 *)&date)->copy_date(&argentina_rules->get_date_in_year((s16)(*(s32 *)text + 1)));
        }
        return ((DbFiles *)&date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
    }
    return 365;
}
