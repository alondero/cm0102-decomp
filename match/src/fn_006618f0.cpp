#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 ItalyRules::can_recall_loan(s32 club_id, s32 person, char *reason_text, s32 date, s32 check_flag)
{
    char out[100];
    if (date == 0) {
        date = (u32)&game_date;
    }
    if ((check_flag == 0 || ((DbFiles *)date)->month_index() != 5) && is_date_in_window((Date *)date, this->transfer_windows) == 0 && is_date_in_window((Date *)date, this->transfer_windows + 12) == 0) {
        if (reason_text != 0) {
            get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + g_009cf360 * 290), out, 100, 10);
            if (club_id == *(s32 *)(person + 57)) {
                format_text(reason_text, g_009cd030, 100, 100, out);
                return 0;
            }
            format_text(reason_text, g_009ccfbc, 100, 100, out);
        }
        return 0;
    }
    return 1;
}
