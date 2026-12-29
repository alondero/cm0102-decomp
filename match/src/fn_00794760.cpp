#include "game.h"

s32 ItalyRules::check_loan_deadline_norway_rules(s32 first, s32 second, char *message, s32 reason)
{
    char out[100];
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, g_009cf088, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    return 1;
}
